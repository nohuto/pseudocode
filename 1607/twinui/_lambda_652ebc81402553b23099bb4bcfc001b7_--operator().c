/*
 * XREFs of _lambda_652ebc81402553b23099bb4bcfc001b7_::operator() @ 0x180302BE4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e58514818ccfa3b7523073136758757a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180303B50 (-Run@-$CTaskWrapper@V_lambda_e58514818ccfa3b7523073136758757a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_652ebc81402553b23099bb4bcfc001b7_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShareFlow, 0LL, 5u, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, &ppv);
  v7 = v6;
  if ( v6 < 0
    || (v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a4, a3), v7 = v6, v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
