/*
 * XREFs of sub_1805CBD58 @ 0x1805CBD58
 * Callers:
 *     sub_1805CBDF0 @ 0x1805CBDF0 (sub_1805CBDF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

void __fastcall sub_1805CBD58(__int64 a1)
{
  __int64 v2; // rdi
  CSafeElementProxy *v3; // rcx

  v2 = a1 + 216;
  *(_QWORD *)a1 = &off_1806A5368;
  v3 = *(CSafeElementProxy **)(a1 + 216);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A510);
  sub_1805CC804(v2);
  sub_180008184((__int64 *)(a1 + 208));
  if ( *(int *)(a1 + 192) >= 0 )
  {
    sub_18005810C(&stru_18075DFC0);
    *(_DWORD *)(a1 + 192) = -2147024875;
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
