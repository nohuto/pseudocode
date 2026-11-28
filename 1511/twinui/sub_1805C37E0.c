/*
 * XREFs of sub_1805C37E0 @ 0x1805C37E0
 * Callers:
 *     sub_1801714F0 @ 0x1801714F0 (sub_1801714F0.c)
 *     sub_180171500 @ 0x180171500 (sub_180171500.c)
 * Callees:
 *     sub_1805C4000 @ 0x1805C4000 (sub_1805C4000.c)
 *     sub_1805C47C4 @ 0x1805C47C4 (sub_1805C47C4.c)
 */

__int64 __fastcall sub_1805C37E0(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  bool v8; // zf
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+4Ch] [rbp+14h]

  v13 = 0;
  sub_1805C4000(a1);
  v8 = *(_DWORD *)(a1 + 40) == 1;
  v12 = *a2;
  if ( v8 )
  {
    v9 = v13 - *((_DWORD *)a2 + 1);
    HIDWORD(v12) = v13 - *(_DWORD *)a2;
    LODWORD(v12) = v9;
  }
  v10 = v12;
  if ( (int)v12 <= 0 )
    v10 = 0;
  LODWORD(v12) = v10;
  if ( *(_DWORD *)(a1 + 120) )
    sub_1805C47C4(a1, &v12, a3, a4);
  return 0LL;
}
