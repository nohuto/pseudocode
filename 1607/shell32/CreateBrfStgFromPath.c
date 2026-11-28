/*
 * XREFs of CreateBrfStgFromPath @ 0x1803DEAA8
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     CreateBrfStgFromIDList @ 0x1803DEA2C (CreateBrfStgFromIDList.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateBrfStgFromPath(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CoCreateInstance(&CLSID_BriefcaseStorage, 0LL, 1u, &GUID_8bce1fa1_0921_101b_b1ff_00dd010ccc48, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))ppv)(
             ppv,
             &GUID_8bce1fa1_0921_101b_b1ff_00dd010ccc48,
             a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
