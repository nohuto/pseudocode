/*
 * XREFs of sub_1802CD9D8 @ 0x1802CD9D8
 * Callers:
 *     sub_1802CC7C4 @ 0x1802CC7C4 (sub_1802CC7C4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801E39AC @ 0x1801E39AC (sub_1801E39AC.c)
 *     sub_1802CD548 @ 0x1802CD548 (sub_1802CD548.c)
 */

__int64 __fastcall sub_1802CD9D8(__int64 a1, __int64 a2, int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)(a1 + 16) = a3;
  sub_1801E39AC((__int64 *)(a1 + 32), a2);
  sub_180008184((__int64 *)(a1 + 24));
  v4 = sub_1802CD548(*(_QWORD *)(a1 + 32), (_QWORD *)(a1 + 24));
  v5 = v4;
  if ( v4 < 0 )
    sub_180145174((int)retaddr, 106, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v4);
  return v5;
}
