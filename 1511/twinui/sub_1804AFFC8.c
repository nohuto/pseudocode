/*
 * XREFs of sub_1804AFFC8 @ 0x1804AFFC8
 * Callers:
 *     sub_1804B0050 @ 0x1804B0050 (sub_1804B0050.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

void __fastcall sub_1804AFFC8(__int64 a1)
{
  __int64 v2; // rdi
  CSafeElementProxy *v3; // rcx

  *(_QWORD *)a1 = &off_1806970D0;
  v2 = a1 + 224;
  *(_QWORD *)(a1 + 192) = off_180697238;
  v3 = *(CSafeElementProxy **)(a1 + 224);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  sub_1805CC804(v2);
  sub_180008184((__int64 *)(a1 + 216));
  if ( *(int *)(a1 + 200) >= 0 )
  {
    sub_18005810C(&stru_18075D9E0);
    *(_DWORD *)(a1 + 200) = -2147024875;
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
