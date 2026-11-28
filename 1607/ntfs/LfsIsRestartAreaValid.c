/*
 * XREFs of LfsIsRestartAreaValid @ 0x1C0136B50
 * Callers:
 *     LfsReadRestart @ 0x1C013674C (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartAreaValid(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v5; // rcx
  unsigned int v6; // edx
  int v8; // r9d
  unsigned int v9; // edi
  unsigned int v10; // edx
  unsigned int v11; // r11d
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // rax
  int i; // edx
  int v16; // edx

  v2 = *(unsigned __int16 *)(a1 + 24);
  if ( (unsigned int)(v2 + 24) > 0x1FE )
    return 0;
  v5 = v2 + a1;
  if ( a2 )
  {
    v6 = *(unsigned __int16 *)(v5 + 22);
    if ( v6 < 0x40 )
      return 0;
  }
  else
  {
    v6 = 40;
  }
  if ( ((v6 + 7) & 0xFFFFFFF8) != v6 )
    return 0;
  if ( (unsigned int)v2 + v6 > 0x1FE )
    return 0;
  v8 = *(unsigned __int16 *)(v5 + 8);
  v9 = *(_DWORD *)(a1 + 16);
  v10 = 160 * v8 + v6;
  if ( v10 > v9 )
    return 0;
  if ( a2 )
  {
    v11 = *(unsigned __int16 *)(v5 + 20);
    if ( v11 + (unsigned int)v2 > v9 || v10 > v11 )
      return 0;
  }
  v12 = *(_WORD *)(v5 + 10);
  if ( v12 != 0xFFFF && v12 >= (unsigned __int16)v8 )
    return 0;
  v13 = *(_WORD *)(v5 + 12);
  if ( v13 != 0xFFFF && v13 >= (unsigned __int16)v8 )
    return 0;
  v14 = *(_QWORD *)(v5 + 24);
  for ( i = 0; v14; v14 >>= 1 )
    ++i;
  if ( 67 - i != *(_DWORD *)(v5 + 16) )
    return 0;
  if ( a2 )
  {
    v16 = *(unsigned __int16 *)(v5 + 38);
    if ( ((v16 + 7) & 0xFFFFFFF8) != v16
      || ((*(unsigned __int16 *)(v5 + 36) + 7) & 0xFFFFFFF8) != *(unsigned __int16 *)(v5 + 36)
      || (unsigned int)(v16 + 48) > *(_DWORD *)(a1 + 20) )
    {
      return 0;
    }
  }
  return 1;
}
