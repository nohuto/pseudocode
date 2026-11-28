/*
 * XREFs of _lambda_fd9a777dd33e71b29480b7fb20267ff9_::operator() @ 0x18038AC6C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18038B290 (-Run@-$CTaskWrapper@V_lambda_fd9a777dd33e71b29480b7fb20267ff9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030210C (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall lambda_fd9a777dd33e71b29480b7fb20267ff9_::operator()(__int64 a1)
{
  GUID *v2; // rbx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = &CLSID_ShareFlow;
  if ( *(_DWORD *)a1 != 1 )
    v2 = &CLSID_DevicesFlow;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(v2, 0LL, 5u, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 676LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_16;
  }
  if ( *(_DWORD *)a1 != 8 )
    goto LABEL_12;
  v11 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(&ppv, &v11);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 8LL);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 683LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
LABEL_12:
    v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 8));
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_16;
    }
    v5 = 686LL;
    goto LABEL_14;
  }
  v7 = 682LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
