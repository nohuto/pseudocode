/*
 * XREFs of ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x180555DE0
 * Callers:
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x1805568E0 (-FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$minmax_element@PEAHU?$less@H@std@@@std@@YA?AU?$pair@PEAHPEAH@0@PEAH0U?$less@H@0@@Z @ 0x180554F94 (--$minmax_element@PEAHU-$less@H@std@@@std@@YA-AU-$pair@PEAHPEAH@0@PEAH0U-$less@H@0@@Z.c)
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z @ 0x180555C68 (-AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z.c)
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x180556068 (-Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureContext::Commit(
        VirtualDesktopGestureContext *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        int a3)
{
  int v5; // esi
  double v6; // xmm2_8
  double v7; // xmm3_8
  int v8; // eax
  unsigned int v9; // r14d
  bool v10; // zf
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  VirtualDesktopGestureWindow **v17; // rbx
  VirtualDesktopGestureWindow **v18; // r14
  int v19; // eax
  unsigned int v20; // edi
  int *v21; // [rsp+38h] [rbp-28h] BYREF
  int *v22; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  if ( *((_BYTE *)this + 66) )
    a3 = -a3;
  VirtualDesktopGestureContext::AddVelocityToHistory(this, a3);
  v5 = 0;
  std::minmax_element<int *,std::less<int>>(&v21, (int *)this + 26, (int *)this + 41);
  v6 = (double)(int)abs32(*v21) * 1000.0 / (double)*((int *)this + 12);
  v7 = (double)(int)abs32(*v22) * 1000.0 / (double)*((int *)this + 12);
  v8 = *((_DWORD *)this + 14);
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)v8 / (float)*((int *)this + 12))) & _xmm) <= 0.25 )
  {
    if ( v6 >= 0.2 && *v21 < 0 && v8 < 0 )
      goto LABEL_11;
    if ( v7 < 0.2 || *v22 <= 0 || v8 <= 0 )
      goto LABEL_23;
  }
  if ( v8 < 0 )
  {
LABEL_11:
    v9 = 4;
    v10 = *((_BYTE *)this + 63) == 0;
    goto LABEL_13;
  }
  v9 = 3;
  v10 = *((_BYTE *)this + 62) == 0;
LABEL_13:
  if ( !v10 )
  {
    v25 = 0LL;
    v11 = *(_QWORD *)this;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v25);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v25);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v12);
LABEL_19:
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v25);
      return v13;
    }
    v24 = 0LL;
    v14 = *(_QWORD *)this;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v24);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, v25, v9, &v24) >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 72LL))(*(_QWORD *)this, v24);
      v13 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v24);
        goto LABEL_19;
      }
      v5 = 1;
      if ( v9 == 4 )
        v5 = -1;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v25);
  }
LABEL_23:
  v17 = (VirtualDesktopGestureWindow **)*((_QWORD *)this + 9);
  v18 = &v17[*((_QWORD *)this + 10)];
  if ( v17 == v18 )
    return 0LL;
  while ( 1 )
  {
    v19 = VirtualDesktopGestureWindow::Commit(*v17, a2, (float)v5);
    v20 = v19;
    if ( v19 < 0 )
      break;
    if ( ++v17 == v18 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27C,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
