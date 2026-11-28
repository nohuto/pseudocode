/*
 * XREFs of ?OnTitleBarHitTestVisualUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z @ 0x18000D1D0 (-_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z @ 0x1800BD900 (-GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::OnTitleBarHitTestVisualUpdated(CApplicationManager *this, HWND a2)
{
  int FrameByHwnd; // eax
  unsigned int v5; // ebx
  CApplicationFrameWrapper *v6; // rbx
  __int64 (__fastcall *v7)(CApplicationFrameWrapper *__hidden, struct IApplicationFrameTitleBar **); // rax
  int TitleBar; // eax
  int v9; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationFrameTitleBar *v14; // [rsp+40h] [rbp+8h] BYREF
  CApplicationFrameWrapper *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v15);
  FrameByHwnd = CApplicationManager::_GetFrameByHwnd((CApplicationManager *)((char *)this - 296), a2, &v15);
  v5 = FrameByHwnd;
  if ( FrameByHwnd < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA0,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)FrameByHwnd,
      -2);
    goto LABEL_8;
  }
  v14 = 0LL;
  v6 = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v7 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, struct IApplicationFrameTitleBar **))(*(_QWORD *)v6 + 144LL);
  if ( v7 == CApplicationFrameWrapper::GetTitleBar )
    TitleBar = CApplicationFrameWrapper::GetTitleBar(v6, &v14);
  else
    TitleBar = v7(v6, &v14);
  v5 = TitleBar;
  if ( TitleBar < 0 )
  {
    v11 = (unsigned int)TitleBar;
    v12 = 7331LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)v11,
      -2);
    goto LABEL_7;
  }
  v9 = (*(__int64 (__fastcall **)(struct IApplicationFrameTitleBar *))(*(_QWORD *)v14 + 80LL))(v14);
  v5 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 7332LL;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
LABEL_8:
  Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v15);
  return v5;
}
