/*
 * XREFs of NullTerminateRegSzString @ 0x180027F10
 * Callers:
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 *     NullTerminateRegExpandSzString @ 0x180027CAC (NullTerminateRegExpandSzString.c)
 *     FixRegData @ 0x18005F438 (FixRegData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullTerminateRegSzString(__int64 a1, unsigned int *a2, unsigned int a3, unsigned int a4, char a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // r9d
  unsigned int v8; // eax
  bool v9; // zf
  unsigned int v10; // eax

  v5 = a4;
  v6 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return v5;
    goto LABEL_12;
  }
  if ( !a1 )
  {
LABEL_12:
    *a2 += v6;
    return v5;
  }
  v7 = 1;
  v8 = *a2 / v6;
  if ( a5 )
  {
    if ( !v8 )
      goto LABEL_15;
    v9 = *(_BYTE *)(v8 - 1 + a1) == 0;
  }
  else
  {
    if ( !v8 )
      goto LABEL_15;
    v9 = *(_WORD *)(a1 + 2LL * (v8 - 1)) == 0;
  }
  if ( v9 )
  {
    v7 = 0;
    goto LABEL_8;
  }
LABEL_15:
  if ( v8 + 1 > a3 / v6 || v8 + 1 < v8 )
  {
    v5 = 234;
  }
  else if ( a5 )
  {
    *(_BYTE *)(v8 + a1) = 0;
  }
  else
  {
    *(_WORD *)(a1 + 2LL * v8) = 0;
  }
LABEL_8:
  v10 = v6 * (v7 + v8);
  if ( *a2 > v10 )
    v10 = *a2;
  *a2 = v10;
  return v5;
}
