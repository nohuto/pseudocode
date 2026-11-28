/*
 * XREFs of ?IsFrameWindowForHost@CAllUpViewHost@@UEAA_NPEAUHWND__@@@Z @ 0x18001A100
 * Callers:
 *     ?OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180017D00 (-OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsSameWindow@CMultitaskingViewFrame@@UEAA_NPEAUHWND__@@@Z @ 0x180015B00 (-IsSameWindow@CMultitaskingViewFrame@@UEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAllUpViewHost::IsFrameWindowForHost(CAllUpViewHost *this, HWND a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  CMultitaskingViewFrame *v5; // rcx
  bool (__fastcall *v6)(CMultitaskingViewFrame *, HWND); // rax

  v3 = *((_QWORD *)this + 18);
  v4 = v3 + 32LL * *((_QWORD *)this + 19);
  while ( 1 )
  {
    if ( v3 == v4 )
      return 0;
    v5 = *(CMultitaskingViewFrame **)(v3 + 8);
    v6 = *(bool (__fastcall **)(CMultitaskingViewFrame *, HWND))(*(_QWORD *)v5 + 128LL);
    if ( v6 == CMultitaskingViewFrame::IsSameWindow ? CMultitaskingViewFrame::IsSameWindow(v5, a2) : v6(v5, a2) )
      break;
    v3 += 32LL;
  }
  return 1;
}
