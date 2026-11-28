/*
 * XREFs of sub_1803B8DF0 @ 0x1803B8DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180552F64 @ 0x180552F64 (sub_180552F64.c)
 */

void __fastcall sub_1803B8DF0(
        DirectUI::Element *a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  if ( !a6 && *((_DWORD *)a1 + 67) )
    sub_180552F64(a2);
  DirectUI::Element::Paint(a1, a2, a3, a4, a5, a6);
}
