/*
 * XREFs of ?GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z @ 0x1800BC610
 * Callers:
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800BC7C8 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetMbnConnection(const struct _GUID *a1, struct IMbnConnection **a2)
{
  HRESULT Instance; // ebx
  LPVOID ppv[2]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR v6[40]; // [rsp+40h] [rbp-68h] BYREF

  ppv[1] = (LPVOID)-2LL;
  if ( StringFromGUID2(a1, v6, 39) )
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_MbnConnectionManager,
                 0LL,
                 0x17u,
                 &GUID_dcbbbab6_201d_4bbb_aaee_338e368af6fa,
                 ppv);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, struct IMbnConnection **))(*(_QWORD *)ppv[0] + 24LL))(
                   ppv[0],
                   v6,
                   a2);
    if ( ppv[0] )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)Instance;
}
