/*
 * XREFs of ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x180100C24
 * Callers:
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1800666B0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x180100DF0 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x18005D72C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180101DE0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::CalculateSecondaryView(JointResize *this, struct IApplicationView *a2, int a3)
{
  CShellSnapComponent *v5; // rcx
  int (*v7)(CShellSnapComponent *__hidden, struct IApplicationView *, struct IApplicationView **); // rax
  int AdjacentHalfSnappedView; // eax
  unsigned int v9; // ebx
  ApplicationViewHelpers *v10; // rcx
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rdx
  struct IApplicationView *v15; // rdx
  struct IApplicationView *v16; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  ApplicationViewHelpers *v19; // [rsp+40h] [rbp+20h] BYREF
  __int64 v20; // [rsp+48h] [rbp+28h] BYREF

  v19 = 0LL;
  v5 = (CShellSnapComponent *)*((_QWORD *)this + 15);
  v7 = *(int (**)(CShellSnapComponent *__hidden, struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)v5 + 32LL);
  if ( v7 == CShellSnapComponent::GetAdjacentHalfSnappedView )
    AdjacentHalfSnappedView = CShellSnapComponent::GetAdjacentHalfSnappedView(v5, a2, &v19);
  else
    AdjacentHalfSnappedView = ((__int64 (__fastcall *)(CShellSnapComponent *, struct IApplicationView *, ApplicationViewHelpers **))v7)(
                                v5,
                                a2,
                                &v19);
  v9 = AdjacentHalfSnappedView;
  if ( AdjacentHalfSnappedView >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 15) + 48LL))(
           *((_QWORD *)this + 15),
           a2) )
    {
      v12 = a3 == 11;
    }
    else
    {
      v12 = a3 == 10;
    }
    if ( !v12 )
    {
      v9 = -2147467259;
      goto LABEL_4;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v13 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v20);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 88LL))(v20, (char *)this + 240);
      v9 = v13;
      if ( v13 >= 0 )
      {
        *((_QWORD *)this + 26) = ApplicationViewHelpers::GetWindowForView(
                                   (__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **))a2,
                                   v15);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 21, (__int64)a2);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 22, &v19);
        *((_QWORD *)this + 27) = ApplicationViewHelpers::GetWindowForView(
                                   (__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **))v19,
                                   v16);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 20, &v20);
        v9 = 0;
        *((_DWORD *)this + 66) = a3;
        goto LABEL_19;
      }
      v14 = 685LL;
    }
    else
    {
      v14 = 683LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v13,
      savedregs);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
LABEL_4:
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
