/*
 * XREFs of sub_180044184 @ 0x180044184
 * Callers:
 *     sub_180030E54 @ 0x180030E54 (sub_180030E54.c)
 *     sub_1803F5DA0 @ 0x1803F5DA0 (sub_1803F5DA0.c)
 *     sub_1803F5E38 @ 0x1803F5E38 (sub_1803F5E38.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_180044184(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  __int64 v8; // rcx

  v5 = (unsigned int)sub_180133374(a3, 8LL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = v6 + 32LL * v5;
    if ( *(_DWORD *)v8 == 2 && v7 == -1 )
    {
      v7 = v5;
      goto LABEL_9;
    }
    if ( !*(_DWORD *)v8 )
      break;
LABEL_9:
    if ( *(_DWORD *)v8 == 1 && *(_QWORD *)(v8 + 8) == *a3 )
      return v6 + 32LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 32LL * v5;
}
