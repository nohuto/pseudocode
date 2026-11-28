/*
 * XREFs of sub_1802FF1A0 @ 0x1802FF1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1802524C4 @ 0x1802524C4 (sub_1802524C4.c)
 */

__int64 __fastcall sub_1802FF1A0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  int v4; // ebx
  __int64 v6[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(int *)(a1 + 24);
  memset(v6, 0, 24);
  v4 = sub_1801EF84C((__int64)v6, (HMODULE)&_ImageBase, (unsigned int)dword_1806B7B90[v3]);
  if ( v4 >= 0 )
    v4 = sub_1802524C4(v6, a2);
  sub_1800C57DC((__int64)v6);
  return (unsigned int)v4;
}
