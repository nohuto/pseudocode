/*
 * XREFs of sub_180323EF0 @ 0x180323EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180320BBC @ 0x180320BBC (sub_180320BBC.c)
 */

char __fastcall sub_180323EF0(DirectUI::Element *a1, int a2, unsigned int a3, unsigned int a4, int a5)
{
  char v9; // bp
  DirectUI::Element *v10; // rax
  DirectUI::Viewer *v11; // r14
  const struct tagSIZE *Extent; // r12
  int XOffset; // ebx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-48h] BYREF
  DirectUI::Element *v17; // [rsp+38h] [rbp-40h]
  unsigned int v18[4]; // [rsp+40h] [rbp-38h] BYREF

  v9 = 0;
  v10 = (DirectUI::Element *)sub_180320BBC((__int64)a1);
  v11 = v10;
  if ( v10 )
  {
    v16 = 0LL;
    Extent = DirectUI::Element::GetExtent(v10, &v16);
    XOffset = DirectUI::Viewer::GetXOffset(v11);
    if ( DirectUI::Element::IsRTL(a1) )
      a2 = DirectUI::Element::GetWidth(a1) - a2 - a4;
    if ( (int)(a2 + a4) > XOffset + Extent->cx )
    {
      v9 = 1;
      XOffset = a2 + a4 - Extent->cx;
    }
    if ( a2 < XOffset )
    {
      XOffset = a2;
      v9 = 1;
    }
    if ( v9 )
    {
      v18[0] = 0;
      v17 = a1;
      DirectUI::Element::StartDefer(a1, v18);
      DirectUI::Viewer::SetXOffset(v11, XOffset);
      Parent = DirectUI::Element::GetParent(v11);
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)Parent + 160LL))(
        Parent,
        (unsigned int)a2,
        a3,
        a4,
        a5);
      if ( v18[0] )
        DirectUI::Element::EndDefer(v17, v18[0]);
    }
    sub_18021A9A4(&v16);
  }
  return v9;
}
