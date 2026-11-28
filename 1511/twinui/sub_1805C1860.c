/*
 * XREFs of sub_1805C1860 @ 0x1805C1860
 * Callers:
 *     sub_180171340 @ 0x180171340 (sub_180171340.c)
 * Callees:
 *     sub_1805BD758 @ 0x1805BD758 (sub_1805BD758.c)
 */

__int64 __fastcall sub_1805C1860(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  bool v5; // zf
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  int v8; // ecx
  __int128 v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v11; // [rsp+50h] [rbp-10h]
  unsigned __int64 v12; // [rsp+70h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = a3;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  v5 = *(_DWORD *)(a1 + 24) == 1;
  v6 = *a2;
  *(_QWORD *)&v9 = &v12;
  *((_QWORD *)&v9 + 1) = a1;
  v11 = &v13;
  v12 = v6;
  v10 = v9;
  if ( v5 )
  {
    v7 = HIDWORD(v6);
    v8 = *(_DWORD *)(a1 + 496) - v7;
    LODWORD(v7) = v7 - v12;
    LODWORD(v12) = v8;
    HIDWORD(v12) = v8 + v7;
  }
  return sub_1805BD758((_QWORD *)(a1 + 64), (unsigned int *)&v12, (__int64)&v10);
}
