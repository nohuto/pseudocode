/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800CED48
 * Callers:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800CC720 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800CC830 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x1800CD408 (-_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ.c)
 *     DoesTimeZoneUseDst @ 0x1801F2C6C (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x1801F338C (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // bl
  __int64 v6; // rdx
  CTimeZoneLogicSingleton *v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  char v10; // si
  __int64 result; // rax
  __int64 v12; // rcx
  wchar_t *v13; // rax
  __int64 v14; // r8
  wchar_t *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  char *v18; // r10
  wchar_t v19; // r8
  unsigned int v20; // ebx
  int v21[4]; // [rsp+30h] [rbp-138h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = word_1803B9308;
  if ( CompareStringW(0x7Fu, 0, a2, -1, word_1803B930A, -1) == 2 )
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
      if ( v12 )
      {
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
            *(&word_1803B9308 + 1) = v21[0] != 0;
          StringCchCopyW((unsigned __int16 *)word_1803B930A, 0x80uLL, (size_t *)a2);
        }
        word_1803B9308 = a3;
        return v20;
      }
    }
  }
  return result;
}
