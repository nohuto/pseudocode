/*
 * XREFs of sub_1C0008170 @ 0x1C0008170
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C003FDE8 @ 0x1C003FDE8 (sub_1C003FDE8.c)
 * Callees:
 *     sub_1C00083AC @ 0x1C00083AC (sub_1C00083AC.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

char __fastcall sub_1C0008170(__int64 a1)
{
  ULONG_PTR v1; // rbx
  char result; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  result = sub_1C00083AC();
  if ( result )
  {
    *(_DWORD *)(v1 + 1328) |= 0x8000u;
    return 1;
  }
  else
  {
    *(_DWORD *)(v1 + 1328) &= ~0x8000u;
  }
  return result;
}
