/*
 * XREFs of ?GetSizeConstraints@CApplicationViewBase@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@1@Z @ 0x180087E40
 * Callers:
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800EAF68 (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x180072400 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJIPEAUtagSIZE@@0@Z @ 0x18009D2F0 (-GetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJIPEAUtagSIZE@@0@Z.c)
 *     ?GetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJIPEAUtagSIZE@@0@Z @ 0x18009F090 (-GetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJIPEAUtagSIZE@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewBase::GetSizeConstraints(
        CApplicationViewBase *this,
        struct IImmersiveMonitor *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4)
{
  CImmersiveMonitor *v7; // rcx
  __int64 (__fastcall *v8)(CImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(CWinRTApplicationView *__hidden, unsigned int, struct tagSIZE *, struct tagSIZE *); // rax
  int SizeConstraintsForDpi; // eax
  CImmersiveMonitor *v13; // rcx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v20; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  CImmersiveMonitor *v22; // [rsp+88h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v22 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = v22;
  if ( !v22 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v15 = (*(__int64 (__fastcall **)(CApplicationViewBase *, CImmersiveMonitor **))(*(_QWORD *)this + 56LL))(this, &v22);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 144LL;
      goto LABEL_27;
    }
    v7 = v22;
  }
  v8 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *, unsigned int *))(*(_QWORD *)v7 + 112LL);
  if ( v8 == CImmersiveMonitor::GetEffectiveDpi )
    EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi(v7, &v20, &v21);
  else
    EffectiveDpi = v8(v7, &v20, &v21);
  v10 = EffectiveDpi;
  if ( EffectiveDpi < 0 )
  {
    v17 = 149LL;
  }
  else
  {
    v11 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned int, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)this + 264LL);
    if ( v11 == CWin32ApplicationView::GetSizeConstraintsForDpi )
    {
      SizeConstraintsForDpi = CWin32ApplicationView::GetSizeConstraintsForDpi(this, v20, a3, a4);
    }
    else if ( v11 == CWinRTApplicationView::GetSizeConstraintsForDpi )
    {
      SizeConstraintsForDpi = CWinRTApplicationView::GetSizeConstraintsForDpi(this, v20, a3, a4);
    }
    else
    {
      SizeConstraintsForDpi = v11(this, v20, a3, a4);
    }
    v10 = SizeConstraintsForDpi;
    if ( SizeConstraintsForDpi >= 0 )
      goto LABEL_14;
    v17 = 150LL;
  }
  v16 = v10;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
    (const char *)v16,
    v18);
LABEL_14:
  v13 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v10;
}
