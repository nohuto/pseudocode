/*
 * XREFs of ?OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z @ 0x180118320
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFrameActive@CPreviewHost@@UEAAJH@Z @ 0x180051500 (-OnFrameActive@CPreviewHost@@UEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnActiveStateChanged(
        CReadingPaneModuleInner *this,
        struct IBrowserWithActivationNotification *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _BOOL8 v5; // rdx
  CPreviewHost *v6; // rcx
  __int64 (__fastcall *v7)(CPreviewHost *, int); // rax

  v3 = (*(__int64 (__fastcall **)(struct IBrowserWithActivationNotification *))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v3 == 0;
    v6 = *(CPreviewHost **)(*((_QWORD *)this + 1) + 312LL);
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(CPreviewHost *, int))(*(_QWORD *)v6 + 72LL);
      if ( v7 == CPreviewHost::OnFrameActive )
        CPreviewHost::OnFrameActive(v6, v5);
      else
        v7(v6, v5);
    }
  }
  return v4;
}
