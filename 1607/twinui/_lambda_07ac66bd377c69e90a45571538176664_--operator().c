/*
 * XREFs of _lambda_07ac66bd377c69e90a45571538176664_::operator() @ 0x1802CB820
 * Callers:
 *     ?Run@?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_07ac66bd377c69e90a45571538176664_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1802D3D00 (-Run@-$COperationLambda0@V-$CCallAsyncStagedLambda@V_lambda_07ac66bd377c69e90a45571538176664_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@56@22@Z @ 0x1802CA3A4 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAU.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1802CB644 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D0F8C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802D21F0 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_07ac66bd377c69e90a45571538176664_::operator()(
        Windows::Internal::AsyncWindowOperation *this,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax
  char v8; // r15
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  char v11; // r14
  __int64 v12; // rsi
  void *v13; // rbp
  __int64 v14; // rdi
  char v15; // bl
  PCWSTR StringRawBuffer; // rax
  int v17; // ebx
  _BYTE v19[136]; // [rsp+60h] [rbp-88h] BYREF
  void *v20; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+F8h] [rbp+10h]

  v21 = a2;
  v5 = a3;
  v6 = a2;
  v8 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( (int)Windows::Internal::AsyncWindowOperation::GetWindowData(this, v9, &v20) < 0 )
      goto LABEL_5;
    v10 = *((_QWORD *)this + 5);
    v11 = (*(_BYTE *)(v10 + 80) & 2) != 0;
    v12 = *(_QWORD *)(v10 + 96);
    v13 = v20;
    v14 = *(_QWORD *)(v10 + 88);
    v15 = *(_BYTE *)(v10 + 80) & 1;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 72), 0LL);
    CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
      (__int64)v19,
      (__int64)StringRawBuffer,
      *((_DWORD *)this + 8),
      v15,
      v14,
      (__int64)v13,
      v12,
      0LL,
      v11,
      1);
    v17 = CBrokeredLauncher::CLaunchHelper::LaunchUri(
            (CBrokeredLauncher::CLaunchHelper *)v19,
            *(struct Windows::Foundation::IUriRuntimeClass **)(*((_QWORD *)this + 5) + 104LL));
    CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v19);
    if ( v17 < 0 )
LABEL_5:
      v8 = 0;
    *(_BYTE *)(a4 + 16) = v8;
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v6 = v21;
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(this, v6, v5, a4);
}
