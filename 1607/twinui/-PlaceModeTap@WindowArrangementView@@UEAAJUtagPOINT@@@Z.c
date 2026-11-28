/*
 * XREFs of ?PlaceModeTap@WindowArrangementView@@UEAAJUtagPOINT@@@Z @ 0x180531570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x180144684 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18052FCC8 (-CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::PlaceModeTap(WindowArrangementView *this, struct tagPOINT a2)
{
  bool v2; // zf
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  __int128 v8; // xmm0
  __int64 v9; // rcx
  int v10; // eax
  struct tagPOINT v12; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[20]; // [rsp+28h] [rbp-48h] BYREF
  char v14; // [rsp+3Ch] [rbp-34h]
  __int128 v15; // [rsp+40h] [rbp-30h]
  __int128 v16; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = *((_QWORD *)this + 7) == 0LL;
  v12 = a2;
  if ( v2 )
  {
    v5 = -2147019873;
    v6 = 567LL;
    v7 = 2147947423LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)v7);
    return v5;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 120LL))(*((_QWORD *)this + 4), &v16);
  if ( Geometry::CRect::Contains((Geometry::CRect *)&v16, &v12) )
  {
    *(_DWORD *)v13 = 5;
    v14 = 1;
    *(_OWORD *)&v13[4] = v16;
    v8 = *(_OWORD *)v13;
  }
  else
  {
    v9 = *((_QWORD *)this + 7);
    v12 = a2;
    v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, struct tagPOINT *))(*(_QWORD *)v9 + 40LL))(
                      v9,
                      v13,
                      &v12);
  }
  v15 = v8;
  v10 = WindowArrangementView::CommitPlaceModeTap((_BYTE *)this - 40, v8);
  v5 = v10;
  if ( v10 < 0 )
  {
    v7 = (unsigned int)v10;
    v6 = 580LL;
    goto LABEL_8;
  }
  return v5;
}
