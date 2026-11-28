/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800ED5B8
 * Callers:
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800E9764 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E9800 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x1800EA9A0 (-_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ.c)
 *     DoesTimeZoneUseDst @ 0x180235F0C (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x18023662C (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // di
  __int64 v6; // rdx
  CTimeZoneLogicSingleton *v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  char v10; // bp
  __int64 result; // rax
  __int64 v12; // rcx
  wchar_t *v13; // rax
  __int64 v14; // rdx
  wchar_t *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // r10
  wchar_t v19; // dx
  unsigned int v20; // edi
  int v21[4]; // [rsp+30h] [rbp-138h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = word_180405CC8;
  if ( CompareStringW(0x7Fu, 0, a2, -1, word_180405CCA, -1) == 2 )
  {
    v10 = 0;
    if ( a3 == v3 )
      return 0LL;
  }
  else
  {
    v10 = 1;
  }
  if ( !CTimeZoneLogicSingleton::_CanModifyTimeZone(v7, v6, v8, v9) )
    return 2147942405LL;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  result = StringCchCopyW(pszSrc, 0x80uLL, (size_t *)a2);
  if ( (int)result >= 0 )
  {
    if ( !a3 )
    {
      v12 = 128LL;
      v13 = pszSrc;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      result = 2147942487LL;
      if ( v12 )
      {
        result = 0LL;
        v14 = 128 - v12;
      }
      else
      {
        v14 = 0LL;
      }
      if ( (int)result < 0 )
        return result;
      v15 = &pszSrc[v14];
      result = 0LL;
      v16 = 128 - v14;
      if ( v14 == 128 )
        goto LABEL_22;
      v17 = 2147483646LL;
      v18 = (char *)((char *)L"_dstoff" - (char *)v15);
      while ( v17 )
      {
        v19 = *(wchar_t *)((char *)v15 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v15 = v19;
        --v17;
        ++v15;
        if ( !--v16 )
          goto LABEL_22;
      }
      if ( !v16 )
      {
LABEL_22:
        --v15;
        result = 2147942522LL;
      }
      *v15 = 0;
    }
    if ( (int)result >= 0 )
    {
      result = SetSystemTimeZone(pszSrc);
      v20 = result;
      if ( (int)result >= 0 )
      {
        if ( v10 )
        {
          if ( (int)DoesTimeZoneUseDst(a2, v21, 0LL) >= 0 )
            *(&word_180405CC8 + 1) = v21[0] != 0;
          StringCchCopyW((unsigned __int16 *)word_180405CCA, 0x80uLL, (size_t *)a2);
        }
        word_180405CC8 = a3;
        return v20;
      }
    }
  }
  return result;
}
