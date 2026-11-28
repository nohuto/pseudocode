/*
 * XREFs of ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180432830
 * Callers:
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180433140 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804331B0 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_GetDropEffectForDrag(
        CVirtualDesktopItemElement *this,
        struct IUnknown *a2,
        enum DropEffect *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a3 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
         &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 97) + 64LL))(
            *((_QWORD *)this + 97),
            v10) )
      *(_DWORD *)a3 = 1;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return v7;
}
