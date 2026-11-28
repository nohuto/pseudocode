/*
 * XREFs of ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z @ 0x1800B60E8
 * Callers:
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B8BF8 (-OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ @ 0x1800B9D88 (-SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA-AW4SEND_DEFERRED_IN.c)
 * Callees:
 *     ?SetImageLocation@UAPViewWrapper@@UEAAJURect@Foundation@Windows@@@Z @ 0x180053590 (-SetImageLocation@UAPViewWrapper@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?GetView@CTaskWindow@@UEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009ADE0 (-GetView@CTaskWindow@@UEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ @ 0x1800B6644 (-_get_ImageLocationInternal@CSplashScreen@@AEAA-AURect@Foundation@Windows@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSplashScreen::OnSizeChanged(CSplashScreen *this, const struct tagRECT *a2)
{
  CTaskWindow **v3; // rdi
  CTaskWindow **v4; // rsi
  __int128 v5; // xmm6
  CTaskWindow *v6; // rbx
  __int64 (__fastcall *v7)(CTaskWindow *, const struct _GUID *, void **); // rax
  int View; // eax
  __int64 (__fastcall *v9)(__int64, const struct Windows::Foundation::Rect *); // rax
  void *v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  void *v12; // [rsp+70h] [rbp+20h] BYREF
  CTaskWindow *v13; // [rsp+78h] [rbp+28h]

  *((float *)this + 32) = (float)(a2->bottom - a2->top);
  *((float *)this + 31) = (float)(a2->right - a2->left);
  CSplashScreen::_get_ImageLocationInternal(this, &v11);
  v3 = (CTaskWindow **)*((_QWORD *)this + 11);
  v4 = (CTaskWindow **)*((_QWORD *)this + 12);
  v5 = v11;
  while ( v3 != v4 )
  {
    v6 = *v3;
    v13 = v6;
    if ( v6 )
      (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)v6 + 8LL))(v6);
    v12 = 0LL;
    v7 = *(__int64 (__fastcall **)(CTaskWindow *, const struct _GUID *, void **))(*(_QWORD *)v6 + 40LL);
    if ( v7 == CTaskWindow::GetView )
      View = CTaskWindow::GetView(v6, &GUID_fb905a43_f8f2_4a51_8159_e04ef755334d, &v12);
    else
      View = v7(v6, &GUID_fb905a43_f8f2_4a51_8159_e04ef755334d, &v12);
    if ( View >= 0 )
    {
      v11 = v5;
      v9 = *(__int64 (__fastcall **)(__int64, const struct Windows::Foundation::Rect *))(*(_QWORD *)v12 + 48LL);
      if ( v9 == UAPViewWrapper::SetImageLocation )
        UAPViewWrapper::SetImageLocation((__int64)v12, (const struct Windows::Foundation::Rect *)&v11);
      else
        v9((__int64)v12, (const struct Windows::Foundation::Rect *)&v11);
    }
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(CTaskWindow *))(*(_QWORD *)v6 + 16LL))(v6);
    ++v3;
  }
}
