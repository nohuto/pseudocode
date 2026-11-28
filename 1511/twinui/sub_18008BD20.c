/*
 * XREFs of sub_18008BD20 @ 0x18008BD20
 * Callers:
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_180074DD0 @ 0x180074DD0 (sub_180074DD0.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800BD3C0 @ 0x1800BD3C0 (sub_1800BD3C0.c)
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 *     sub_1800E2D20 @ 0x1800E2D20 (sub_1800E2D20.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_1801700D0 @ 0x1801700D0 (sub_1801700D0.c)
 *     sub_1801700E0 @ 0x1801700E0 (sub_1801700E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18008BD20(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805EEA70, a2, a3);
}
