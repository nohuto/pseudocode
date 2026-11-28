/*
 * XREFs of sub_18023DAA0 @ 0x18023DAA0
 * Callers:
 *     sub_1802447C0 @ 0x1802447C0 (sub_1802447C0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180246DBC @ 0x180246DBC (sub_180246DBC.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 */

ULONG __fastcall sub_18023DAA0(__int64 a1)
{
  const wchar_t *v2; // r8
  ULONG result; // eax
  int v4; // edx
  char v5; // cl
  char v6; // [rsp+20h] [rbp-50h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A7A0);
  v2 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v2 = 0LL;
  v6 = 0;
  result = sub_180258550(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), v2, *(unsigned int *)(a1 + 52), v6);
  v5 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    result = sub_180246DBC(
               *(_DWORD *)(a1 + 52),
               v4,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
    v5 = qword_18075F640;
  }
  if ( (v5 & 8) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_180659B90);
  return result;
}
