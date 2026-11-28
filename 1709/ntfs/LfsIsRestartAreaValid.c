/*
 * XREFs of LfsIsRestartAreaValid @ 0x1C012FA34
 * Callers:
 *     LfsReadRestart @ 0x1C012F108 (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

bool __fastcall LfsIsRestartAreaValid(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // r9d
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // r10d
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  unsigned __int64 v13; // rax
  int i; // ecx

  v2 = *(unsigned __int16 *)(a1 + 24);
  if ( (unsigned int)(v2 + 24) > 0x1FE )
    return 0;
  v5 = a1 + v2;
  v6 = a2 ? *(unsigned __int16 *)(v5 + 22) : 40;
  if ( ((v6 + 7) & 0xFFFFFFF8) != v6 )
    return 0;
  if ( (unsigned int)(v2 + v6) > 0x1FE )
    return 0;
  v7 = *(unsigned __int16 *)(v5 + 8);
  v8 = *(_DWORD *)(a1 + 16);
  v9 = 160 * v7 + v6;
  if ( v9 > v8 )
    return 0;
  if ( a2 )
  {
    v10 = *(unsigned __int16 *)(v5 + 20);
    if ( (unsigned int)v2 + v10 > v8 || v9 > v10 )
      return 0;
  }
  v11 = *(_WORD *)(v5 + 10);
  if ( v11 != 0xFFFF && v11 >= (unsigned __int16)v7 )
    return 0;
  v12 = *(_WORD *)(v5 + 12);
  if ( v12 >= (unsigned __int16)v7 && v12 != 0xFFFF )
    return 0;
  v13 = *(_QWORD *)(v5 + 24);
  for ( i = 0; v13; v13 >>= 1 )
    ++i;
  return 67 - i == *(_DWORD *)(v5 + 16)
      && (!a2
       || ((*(unsigned __int16 *)(v5 + 38) + 7) & 0xFFFFFFF8) == *(unsigned __int16 *)(v5 + 38)
       && ((*(unsigned __int16 *)(v5 + 36) + 7) & 0xFFFFFFF8) == *(unsigned __int16 *)(v5 + 36));
}
