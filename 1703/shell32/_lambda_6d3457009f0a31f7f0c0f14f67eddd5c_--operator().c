/*
 * XREFs of _lambda_6d3457009f0a31f7f0c0f14f67eddd5c_::operator() @ 0x180200450
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___::Run @ 0x180200A00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___--Run.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_6d3457009f0a31f7f0c0f14f67eddd5c_::operator()(unsigned int *a1)
{
  unsigned int v1; // eax
  __int64 result; // rax
  _DWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+3Ch] [rbp-2Ch]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-20h] BYREF

  v1 = *a1;
  v4[1] = 0;
  v4[2] = 0;
  v4[0] = 20;
  v5 = v1;
  if ( (int)TriggerStoragePolicies(v4) < 0 || (result = *a1, v5 < (unsigned int)result) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesLastFailure",
             3u,
             (BYTE *)&SystemTimeAsFileTime,
             8u);
  }
  return result;
}
