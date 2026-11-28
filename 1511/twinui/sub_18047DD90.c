/*
 * XREFs of sub_18047DD90 @ 0x18047DD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047DD90(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v4; // r9d
  _DWORD *v5; // rbx
  int v6; // r10d
  int v7; // r11d
  bool v8; // zf
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rcx

  *a3 = 1;
  v4 = -1;
  v5 = &unk_180759320;
  v6 = 0;
  v7 = **(_DWORD **)(a1 + 416);
  do
  {
    v8 = *v5 == v7;
    v5 += 9;
    if ( v8 )
      v4 = v6;
    ++v6;
  }
  while ( (unsigned __int64)v6 < 3 );
  if ( (*(_BYTE *)(a1 + 1520) || v7 == 3) && v4 != -1 )
  {
    v9 = (_QWORD *)((char *)&unk_180759320 + 36 * v4 + 4);
    v10 = v9 + 4;
    while ( v9 != v10 )
    {
      v11 = *v9 - *a2;
      if ( *v9 == *a2 )
        v11 = v9[1] - a2[1];
      if ( !v11 )
      {
        *a3 = 0;
        return 0LL;
      }
      v9 += 2;
    }
  }
  return 0LL;
}
