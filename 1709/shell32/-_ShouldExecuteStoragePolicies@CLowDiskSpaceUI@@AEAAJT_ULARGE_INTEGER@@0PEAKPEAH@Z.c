/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1800A8EE4
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800A8E2C (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180193F1C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180204030 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     sqrt_0 @ 0x18011293C (sqrt_0.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18020176C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180203F40 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        unsigned int *a4,
        int *a5)
{
  ULONGLONG v6; // rbx
  unsigned int v7; // esi
  __int64 result; // rax
  int StoragePolicySettings; // eax
  unsigned int v10; // edi
  CLowDiskSpaceUI *v11; // rcx
  BOOL v12; // eax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-1Ch] BYREF
  struct _FILETIME v15; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v6 = a3.QuadPart >> 20;
  v13 = 0;
  v7 = (int)(sqrt_0((double)(int)(a2.QuadPart >> 20)) * 10.0);
  if ( v7 < 0x258 )
    v7 = 600;
  if ( v7 <= (unsigned int)v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  StoragePolicySettings = GetStoragePolicySettings(0LL, 0LL, &v13);
  v10 = StoragePolicySettings;
  if ( StoragePolicySettings >= 0 )
  {
    if ( (int)SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"StoragePoliciesLastFailure",
                &v15) >= 0
      && CLowDiskSpaceUI::_DurationFromNow(v11, &v15) < 0x324A9A7000LL )
    {
      return 2147947423LL;
    }
    if ( a4 )
      *a4 = (int)((double)(int)(v7 - v6) + (double)(int)v7 * 0.1);
    if ( a5 )
    {
      v14 = 0;
      v12 = !v13
         && ((int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                    L"StoragePoliciesNotified",
                    &v14) < 0
          || !v14);
      *a5 = v12;
    }
    result = 2147942405LL;
    if ( v13 )
      return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B5,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StoragePolicySettings);
    return v10;
  }
  return result;
}
