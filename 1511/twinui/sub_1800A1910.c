/*
 * XREFs of sub_1800A1910 @ 0x1800A1910
 * Callers:
 *     sub_180119EAC @ 0x180119EAC (sub_180119EAC.c)
 * Callees:
 *     sub_1800B05D4 @ 0x1800B05D4 (sub_1800B05D4.c)
 */

__int64 __fastcall sub_1800A1910(__int64 a1, HSTRING *a2, int a3)
{
  unsigned int v3; // ebx
  int v6; // edi
  const WCHAR *v7; // rsi
  unsigned int StringRawBuffer; // eax
  int v9; // eax

  v3 = 0;
  v6 = 7;
  LODWORD(v7) = 0;
  if ( (*(_BYTE *)(a1 + 156) & 2) != 0 )
  {
    v7 = L"ShellExperience";
    v6 = 6;
  }
  StringRawBuffer = (unsigned int)WindowsGetStringRawBuffer(*a2, 0LL);
  v9 = sub_1800B05D4(StringRawBuffer, a3, (_DWORD)v7, 0, v6, a1 + 64);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v3;
}
