/*
 * XREFs of LfsLsnFinalOffset @ 0x1C012AAAC
 * Callers:
 *     LfsFindNextLsn @ 0x1C00A64F4 (LfsFindNextLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C012AB24 (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     LfsNextLogPageOffset @ 0x1C012ADB0 (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, int a3, unsigned __int64 *a4)
{
  unsigned int v6; // r11d
  int v7; // ebx
  unsigned int v8; // ecx
  int v9; // ebx
  __int64 result; // rax
  unsigned int v11; // ebp
  char v12; // [rsp+40h] [rbp+18h] BYREF

  *a4 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *(_DWORD *)a4 &= *(_DWORD *)(a1 + 48);
  v6 = a3 + *(unsigned __int16 *)(a1 + 96);
  v7 = (8 * a2) & *(_DWORD *)(a1 + 44);
  v8 = *(_DWORD *)(a1 + 40) - v7;
  v9 = v7 - 1;
  if ( v6 > v8 )
  {
    v11 = *(_DWORD *)(a1 + 88);
    v9 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v12);
    while ( v6 > v11 );
  }
  result = v9 + v6;
  *(_DWORD *)a4 += result;
  return result;
}
