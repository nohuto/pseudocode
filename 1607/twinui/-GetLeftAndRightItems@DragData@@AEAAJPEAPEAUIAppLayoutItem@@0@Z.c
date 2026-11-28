/*
 * XREFs of ?GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z @ 0x18053728C
 * Callers:
 *     ?GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z @ 0x18053733C (-GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z.c)
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1805374E4 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragData::GetLeftAndRightItems(
        DragData *this,
        struct IAppLayoutItem **a2,
        struct IAppLayoutItem **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, GUID *, struct IAppLayoutItem **))(**((_QWORD **)this + 4)
                                                                                            + 96LL))(
         *((_QWORD *)this + 4),
         0LL,
         5LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 371LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, GUID *, struct IAppLayoutItem **))(**((_QWORD **)this + 4)
                                                                                             + 96LL))(
         *((_QWORD *)this + 4),
         1LL,
         5LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 373LL;
    goto LABEL_3;
  }
  return 0LL;
}
