/*
 * XREFs of sub_180550F5C @ 0x180550F5C
 * Callers:
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_1805A1884 @ 0x1805A1884 (sub_1805A1884.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 */

__int64 __fastcall sub_180550F5C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        unsigned int a4)
{
  _QWORD *v6; // rcx

  v6 = (_QWORD *)(a1 + 8);
  *v6 = a2;
  sub_180007414(v6);
  sub_1800F83FC((_QWORD *)(a1 + 16), 0LL);
  *(_DWORD *)a1 = sub_1800F8448(a1 + 16, a2, 8u, a3, a4);
  return a1;
}
