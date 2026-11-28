/*
 * XREFs of sub_180045630 @ 0x180045630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 */

__int64 __fastcall sub_180045630(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 312) )
    return 2147500037LL;
  v1 = sub_1801095C0(a1 - 8, 2LL);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      1066LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v1);
  return v2;
}
