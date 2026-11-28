/*
 * XREFs of sub_1802E7708 @ 0x1802E7708
 * Callers:
 *     sub_1802E7E04 @ 0x1802E7E04 (sub_1802E7E04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA01C @ 0x1801EA01C (sub_1801EA01C.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_1802E7708(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::Element *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = sub_1801EA01C((_QWORD *)(a1 + 32), &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v4 + 24LL))(v4, &v5);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::AddListener(v5, (struct DirectUI::IElementListener *)a1);
      if ( v2 >= 0 )
        v2 = GsDriverEntry_0(a1 + 64, v5);
    }
  }
  sub_180008184(&v4);
  return (unsigned int)v2;
}
