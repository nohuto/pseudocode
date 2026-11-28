/*
 * XREFs of LocalFree @ 0x18014BE9E
 * Callers:
 *     sub_180058464 @ 0x180058464 (sub_180058464.c)
 *     sub_1800584E4 @ 0x1800584E4 (sub_1800584E4.c)
 *     sub_18012A78C @ 0x18012A78C (sub_18012A78C.c)
 *     sub_18012ACC8 @ 0x18012ACC8 (sub_18012ACC8.c)
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 *     sub_18054A978 @ 0x18054A978 (sub_18054A978.c)
 *     sub_18054D038 @ 0x18054D038 (sub_18054D038.c)
 *     sub_18054D19C @ 0x18054D19C (sub_18054D19C.c)
 *     sub_18054D250 @ 0x18054D250 (sub_18054D250.c)
 *     sub_18054DBF0 @ 0x18054DBF0 (sub_18054DBF0.c)
 *     sub_18054DFF4 @ 0x18054DFF4 (sub_18054DFF4.c)
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 *     sub_180556908 @ 0x180556908 (sub_180556908.c)
 *     sub_180557EE0 @ 0x180557EE0 (sub_180557EE0.c)
 *     sub_18055808C @ 0x18055808C (sub_18055808C.c)
 *     sub_18055E28C @ 0x18055E28C (sub_18055E28C.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 *     sub_1805D6C88 @ 0x1805D6C88 (sub_1805D6C88.c)
 *     sub_1805D6F78 @ 0x1805D6F78 (sub_1805D6F78.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  return __imp_LocalFree(hMem);
}
