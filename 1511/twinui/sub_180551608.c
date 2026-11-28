/*
 * XREFs of sub_180551608 @ 0x180551608
 * Callers:
 *     sub_180576C0C @ 0x180576C0C (sub_180576C0C.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18055131C @ 0x18055131C (sub_18055131C.c)
 */

bool sub_180551608()
{
  unsigned int *v0; // rdx
  bool v1; // bl
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  unknown_libname_1(&v3);
  v1 = (int)sub_18055131C(v0, (__int64)v0, (LPITEMIDLIST *)&v3) >= 0;
  sub_1800E4E50(&v3);
  return v1;
}
