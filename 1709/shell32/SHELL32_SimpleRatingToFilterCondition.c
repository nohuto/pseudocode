/*
 * XREFs of SHELL32_SimpleRatingToFilterCondition @ 0x18025DEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall SHELL32_SimpleRatingToFilterCondition(
        unsigned int a1,
        enum PROPDESC_FORMAT_FLAGS a2,
        struct IFilterCondition **a3)
{
  return SimpleRatingToFilterCondition(a1, a2, a3);
}
