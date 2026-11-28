/*
 * XREFs of sub_180389BA8 @ 0x180389BA8
 * Callers:
 *     sub_180389AF0 @ 0x180389AF0 (sub_180389AF0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180389BA8(__int64 a1)
{
  int v1; // eax
  char v2; // bl
  bool v4; // bp
  char v5; // si
  int v6; // eax
  char v7; // cl
  char v8; // al

  v1 = *(_DWORD *)(a1 + 112);
  v2 = 0;
  v4 = (v1 & 0x20) != 0
    || *(_QWORD *)(a1 + 192) && ((v1 & 8) == 0 || !*(_DWORD *)(a1 + 200))
    || (v1 & 0x10) != 0 && !*(_DWORD *)(a1 + 200);
  if ( (v1 & 0x70) != 0 || *(_QWORD *)(a1 + 192) || (v5 = 0, *(_BYTE *)(a1 + 146)) )
    v5 = 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 128) - 1) > 1
    || (v6 = CompareStringOrdinal(*(LPCWCH *)(a1 + 24), -1, L"Microsoft.Windows.Desktop", -1, 1), v7 = 1, v6 == 2) )
  {
    v7 = 0;
  }
  if ( (*(_BYTE *)(a1 + 112) & 4) != 0 || *(_QWORD *)(a1 + 168) || (v8 = 0, *(_BYTE *)(a1 + 145)) )
    v8 = 1;
  if ( (v5 || !v7) && (v8 || v4) )
    return 1;
  return v2;
}
