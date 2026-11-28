/*
 * XREFs of ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x1804582B0
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x18017BE4C (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSTransfer::_GetUrlPolicyInformation(CFSTransfer *this)
{
  int v2; // [rsp+40h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-20h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_InternetZoneManager, 0LL, 1u, &GUID_79eac9ef_baf9_11ce_8c82_00aa004ba90b, &ppv) >= 0 )
  {
    v2 = 3;
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, int, _DWORD))(*(_QWORD *)ppv + 56LL))(
           ppv,
           3LL,
           6150LL,
           &v2,
           4,
           0) >= 0 )
      *((_DWORD *)this + 35) = v2;
    v2 = 3;
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, int, _DWORD))(*(_QWORD *)ppv + 56LL))(
           ppv,
           4LL,
           6150LL,
           &v2,
           4,
           0) >= 0 )
      *((_DWORD *)this + 36) = v2;
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
}
