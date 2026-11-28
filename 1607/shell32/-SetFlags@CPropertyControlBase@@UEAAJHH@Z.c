/*
 * XREFs of ?SetFlags@CPropertyControlBase@@UEAAJHH@Z @ 0x18011E940
 * Callers:
 *     ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z @ 0x18000E3C0 (-SetFlags@CStaticPropertyControl@@UEAAJHH@Z.c)
 *     ?SetFlags@CPropertyControlBase@@W7EAAJHH@Z @ 0x1801B2530 (-SetFlags@CPropertyControlBase@@W7EAAJHH@Z.c)
 * Callees:
 *     ?v_OnReadOnlyToggle@CPropertyControlBase@@MEAAXH@Z @ 0x18000E4F0 (-v_OnReadOnlyToggle@CPropertyControlBase@@MEAAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::SetFlags(CPropertyControlBase *this, int a2, int a3)
{
  int v3; // ebx
  int v5; // edi
  __int16 v6; // bx
  HWND v7; // rcx
  CPropertyControlBase *v9; // rcx
  __int64 v10; // rdx
  void (__fastcall *v11)(CPropertyControlBase *, int); // rax

  v3 = *((_DWORD *)this + 20);
  v5 = a3 & a2 | v3 & ~a3;
  *((_DWORD *)this + 20) = v5;
  v6 = v5 ^ v3;
  v7 = (HWND)*((_QWORD *)this + 6);
  if ( v7 )
  {
    if ( (v6 & 1) != 0 )
      ShowWindow(v7, (v5 & 1) != 0 ? 5 : 0);
    if ( (v6 & 0x6F2) != 0 )
      InvalidateRect(*((HWND *)this + 6), 0LL, 1);
  }
  if ( (v6 & 2) != 0 )
  {
    v9 = (CPropertyControlBase *)((char *)this - 64);
    v10 = (unsigned __int8)(v5 & 2) >> 1;
    v11 = *(void (__fastcall **)(CPropertyControlBase *, int))(*((_QWORD *)this - 8) + 216LL);
    if ( v11 == CPropertyControlBase::v_OnReadOnlyToggle )
      CPropertyControlBase::v_OnReadOnlyToggle(v9, v10);
    else
      v11(v9, v10);
  }
  return 0LL;
}
