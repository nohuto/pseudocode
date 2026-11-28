/*
 * XREFs of ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F83E8
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F87CC (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022DE88 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x18006D6A4 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     CreateMRUListW @ 0x1800F7930 (CreateMRUListW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 (__fastcall *OpenRunDlgMRU(void))(__int64)
{
  _DWORD v1[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+30h] [rbp-28h]
  const wchar_t *v3; // [rsp+38h] [rbp-20h]
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( !(unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackProgs") )
    return 0LL;
  v4 = 0LL;
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v1[0] = 40;
  v1[1] = 26;
  v1[2] = 2;
  v2 = -2147483647LL;
  return CreateMRUListW((__int64)v1);
}
