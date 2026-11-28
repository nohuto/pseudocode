/*
 * XREFs of sub_1804ABFFC @ 0x1804ABFFC
 * Callers:
 *     sub_1804AC0A0 @ 0x1804AC0A0 (sub_1804AC0A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

void __fastcall sub_1804ABFFC(__int64 a1)
{
  __int64 v2; // rdi
  CSafeElementProxy *v3; // rcx

  *(_QWORD *)a1 = &off_180696928;
  v2 = a1 + 224;
  *(_QWORD *)(a1 + 192) = off_1806968F8;
  v3 = *(CSafeElementProxy **)(a1 + 224);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659D30);
  sub_1805CC804(v2);
  sub_180008184((__int64 *)(a1 + 216));
  if ( *(int *)(a1 + 200) >= 0 )
  {
    sub_18005810C(&stru_18075D980);
    *(_DWORD *)(a1 + 200) = -2147024875;
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
