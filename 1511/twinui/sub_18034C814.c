/*
 * XREFs of sub_18034C814 @ 0x18034C814
 * Callers:
 *     sub_18034AEC4 @ 0x18034AEC4 (sub_18034AEC4.c)
 *     sub_18034B488 @ 0x18034B488 (sub_18034B488.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 */

__int64 __fastcall sub_18034C814(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r8d
  int v8; // r10d
  unsigned int v9; // r9d
  __int64 v10; // rcx

  v5 = sub_180133374(a3, 0x20uLL) % a2;
  v7 = -1;
  v8 = -1;
  while ( 1 )
  {
    v9 = v5;
    v10 = a1 + 48LL * v5;
    if ( *(_DWORD *)v10 != 2 || v8 != v7 )
      break;
    v8 = v5;
LABEL_6:
    if ( *(_DWORD *)v10 == 1
      && *(_QWORD *)(v10 + 8) == *(_QWORD *)v6
      && *(_QWORD *)(v10 + 16) == *(_QWORD *)(v6 + 8)
      && sub_1801380D4((_DWORD *)(v10 + 24), (_DWORD *)(v6 + 16)) )
    {
      return a1 + 48LL * v9;
    }
    v5 = (v9 + 1) % a2;
  }
  if ( *(_DWORD *)v10 )
    goto LABEL_6;
  if ( v8 != v7 )
    v9 = v8;
  return a1 + 48LL * v9;
}
