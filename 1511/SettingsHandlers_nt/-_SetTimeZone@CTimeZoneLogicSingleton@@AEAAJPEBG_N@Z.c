/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800F4FCC
 * Callers:
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800F468C (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F4720 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002E58C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x1800F4B7C (-_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DoesTimeZoneUseDst @ 0x18021F2CC (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x18021FA4C (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, const WCHAR *a2, bool a3)
{
  bool v5; // r15
  int v6; // edi
  __int64 v7; // rdx
  CTimeZoneLogicSingleton *v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  char v11; // si
  _DWORD v13[4]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int16 v14[128]; // [rsp+40h] [rbp-138h] BYREF

  v5 = a3 != word_1803A2AA8;
  v6 = 0;
  if ( CompareStringW(0x7Fu, 0, a2, -1, word_1803A2AAA, -1) == 2 )
  {
    v11 = 0;
    if ( !v5 )
      return (unsigned int)v6;
  }
  else
  {
    v11 = 1;
  }
  if ( CTimeZoneLogicSingleton::_CanModifyTimeZone(v8, v7, v9, v10) )
  {
    memset_0(v14, 0, sizeof(v14));
    v6 = StringCchCopyW(v14, 0x80uLL, (const unsigned __int16 *)a2);
    if ( v6 >= 0 )
    {
      if ( !a3 )
        v6 = StringCchCatW(v14, 128LL, (size_t *)L"_dstoff");
      if ( v6 >= 0 )
      {
        v6 = SetSystemTimeZone(v14);
        if ( v6 >= 0 )
        {
          if ( v11 )
          {
            if ( (int)DoesTimeZoneUseDst(a2, v13, 0LL) >= 0 )
              *(&word_1803A2AA8 + 1) = v13[0] != 0;
            StringCchCopyW((unsigned __int16 *)word_1803A2AAA, 0x80uLL, (const unsigned __int16 *)a2);
          }
          word_1803A2AA8 = a3;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)v6;
}
