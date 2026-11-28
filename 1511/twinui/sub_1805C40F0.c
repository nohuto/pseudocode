/*
 * XREFs of sub_1805C40F0 @ 0x1805C40F0
 * Callers:
 *     sub_1801718E0 @ 0x1801718E0 (sub_1801718E0.c)
 *     sub_1801718F0 @ 0x1801718F0 (sub_1801718F0.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_1805C40F0(unsigned int *a1, int a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  v6 = 0LL;
  if ( (int)sub_1802EE768((__int64)(a1 + 12), (__int64)&v7, &v6) >= 0 )
  {
    v4 = *(_QWORD *)(v6 + 16) / (unsigned __int64)a1[26];
    if ( *(_DWORD *)(v6 + 28) )
      LODWORD(v4) = a1[28] + v4;
    if ( !(_DWORD)v4 )
      v3 = 5;
    if ( (_DWORD)v4 == a1[27] - 1 )
      v3 |= 0xAu;
  }
  return v3;
}
