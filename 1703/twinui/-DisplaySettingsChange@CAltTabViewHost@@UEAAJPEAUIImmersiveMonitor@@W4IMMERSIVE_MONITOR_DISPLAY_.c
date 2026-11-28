/*
 * XREFs of ?DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803170F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800D3C20 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAltTabViewHost::DisplaySettingsChange(
        CAltTabViewHost *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  char v3; // si
  unsigned int v6; // edx
  unsigned int v7; // ebx
  IImmersiveMonitor *ptr; // rdx
  HRESULT v10; // edi
  unsigned int v11; // edx
  HRESULT v12; // eax
  IMultitaskingViewGestureState *v13; // rcx
  HRESULT v14; // eax
  int fConnected; // [rsp+20h] [rbp-38h] BYREF
  int fSameMonitor; // [rsp+24h] [rbp-34h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = changeFlags;
  if ( !this->_spAltTabViewController.ptr_ )
  {
    v6 = 266;
LABEL_3:
    v7 = -2147023728;
    goto LABEL_4;
  }
  ptr = (IImmersiveMonitor *)this->_spMTVGestureState.ptr_;
  if ( !ptr )
  {
    v6 = 267;
    goto LABEL_3;
  }
  v10 = pMonitor->IsEqual(pMonitor, ptr, &fSameMonitor);
  if ( v10 < 0 )
  {
    v11 = 270;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      v10);
    return (unsigned int)v10;
  }
  if ( fSameMonitor )
  {
    fConnected = 1;
    if ( (v3 & 0x20) != 0 )
    {
      v12 = pMonitor->IsConnected(pMonitor, &fConnected);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x113u,
          "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          v12);
LABEL_16:
        v7 = CMultitaskingViewHostBase<IAltTabViewHost>::DismissView((CAltTabViewHost *)((char *)this - 8));
        if ( (v7 & 0x80000000) == 0 )
          return v7;
        v6 = 278;
LABEL_4:
        wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v7);
        return v7;
      }
      if ( !fConnected )
        goto LABEL_16;
    }
    if ( (v3 & 0x10) != 0 )
    {
      v13 = this->_spMTVGestureState.ptr_;
      *(_QWORD *)&rcWorkArea.left = 0LL;
      *(_QWORD *)&rcWorkArea.right = 0LL;
      v10 = ((__int64 (__fastcall *)(IMultitaskingViewGestureState *, Geometry::CRect *))v13->__vftable[2].IsGestureActive)(
              v13,
              &rcWorkArea);
      if ( v10 < 0 )
      {
        v11 = 284;
        goto LABEL_10;
      }
      v14 = ((__int64 (__fastcall *)(IMultitaskingViewController *, _QWORD, Geometry::CRect *))this->_spAltTabViewController.ptr_->__vftable[2].AddRef)(
              this->_spAltTabViewController.ptr_,
              0LL,
              &rcWorkArea);
      v7 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x11Du,
          "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          v14);
        return v7;
      }
    }
  }
  return 0LL;
}
