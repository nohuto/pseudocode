/*
 * XREFs of _lambda_76bc652e3a6aa6f7815d7a152a48af1f_::operator() @ 0x1805917B4
 * Callers:
 *     ??$_ForEachApplicationByAppID@V_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@Z @ 0x1805914AC (--$_ForEachApplicationByAppID@V_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@ApiPolicyChecker@Call.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_76bc652e3a6aa6f7815d7a152a48af1f_::operator()(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 32LL))(v8, &hWnd);
    if ( v6 >= 0 )
    {
      **(_BYTE **)(a1 + 8) = GetPropW(hWnd, L"PROP_APPWINDOW_BLOCK_UNTRUSTED_LAUNCHES") != 0LL;
      *a3 = **(_BYTE **)(a1 + 8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v6;
}
