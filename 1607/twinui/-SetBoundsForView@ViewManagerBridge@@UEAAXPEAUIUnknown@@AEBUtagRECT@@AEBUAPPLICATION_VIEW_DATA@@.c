/*
 * XREFs of ?SetBoundsForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@AEBUtagRECT@@AEBUAPPLICATION_VIEW_DATA@@@Z @ 0x180125390
 * Callers:
 *     ?SetDesiredPosition@ViewWrapperBase@@AEAAXHHHHW4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18011E120 (-SetDesiredPosition@ViewWrapperBase@@AEAAXHHHHW4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewManagerBridge::SetBoundsForView(
        ViewManagerBridge *this,
        struct IUnknown *a2,
        const struct tagRECT *a3,
        const struct APPLICATION_VIEW_DATA *a4)
{
  int v7; // eax
  __int64 v8; // rcx
  _OWORD v9[2]; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v12; // [rsp+80h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 137) )
  {
    memset_0(v9, 0, sizeof(v9));
    LODWORD(v9[0]) = a3->right - a3->left;
    DWORD1(v9[0]) = a3->bottom - a3->top;
    DWORD2(v9[0]) = *((_DWORD *)a4 + 2);
    HIDWORD(v9[0]) = *(_DWORD *)a4;
    v12 = 0LL;
    ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
      a2,
      &GUID_884eb994_3fdf_40ff_8800_aa1176f0f45e,
      &v12);
    v10[0] = v9[0];
    v10[1] = v9[1];
    v7 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v12 + 192LL))(v12, v10);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v7);
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
}
