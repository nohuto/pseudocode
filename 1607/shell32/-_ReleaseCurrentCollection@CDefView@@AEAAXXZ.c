/*
 * XREFs of ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800B2C18
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B27B8 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B5BC4 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x180077130 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800B53B8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_zppqq @ 0x18028E688 (Template_zppqq.c)
 */

void __fastcall CDefView::_ReleaseCurrentCollection(CDefViewSink **this)
{
  CDefViewSink *v2; // rax
  CDefViewSink *v3; // rcx
  IUnknown **v4; // rdi
  CDefViewSink *v5; // rcx
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  CDefView::_ClearCachedSelection((CDefView *)this);
  v2 = this[155];
  if ( v2 )
  {
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
  }
  v3 = this[155];
  this[155] = 0LL;
  if ( v3 )
    CDefViewSink::Release(v3);
  v4 = (IUnknown **)(this + 154);
  v5 = this[154];
  if ( v5 )
  {
    v8 = 0LL;
    if ( (**(int (__fastcall ***)(CDefViewSink *, GUID *, __int64 *))v5)(
           v5,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zppqq(
        v6,
        (unsigned int)&Shell32_AdviseCollection_Stop,
        v7,
        (unsigned int)*v4,
        (char)this[155],
        *((_DWORD *)this + 312),
        0);
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *((unsigned int *)this + 312));
    IUnknown_SetSite(*v4, 0LL);
    SafeRelease<IViewSettings>((__int64 *)this + 154);
    CDefView::_FireCountDoneEnd((CDefView *)this);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
}
