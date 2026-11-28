/*
 * XREFs of sub_180552418 @ 0x180552418
 * Callers:
 *     sub_1802D2CE0 @ 0x1802D2CE0 (sub_1802D2CE0.c)
 * Callees:
 *     sub_180552250 @ 0x180552250 (sub_180552250.c)
 */

__int64 __fastcall sub_180552418(__int64 a1, __int64 a2, _DWORD *a3)
{
  const CHAR *v3; // rax
  unsigned int v5; // ebx
  const CHAR *v6; // rcx
  int v7; // edx
  wchar_t **v8; // rax

  v3 = *(const CHAR **)(a1 + 16);
  v5 = -2147467259;
  if ( ((unsigned __int64)v3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    *a3 = (unsigned __int16)v3;
    return 0;
  }
  if ( *(_DWORD *)a1 >= 0x60u && (*(_DWORD *)(a1 + 4) & 0x4000) != 0 && (v6 = *(const CHAR **)(a1 + 64)) != 0LL )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    v6 = v3;
  }
  v8 = sub_180552250(v6, v7);
  if ( v8 )
  {
    *a3 = *((_DWORD *)v8 + 4);
    return 0;
  }
  return v5;
}
