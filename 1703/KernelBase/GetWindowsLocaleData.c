/*
 * XREFs of GetWindowsLocaleData @ 0x18000D018
 * Callers:
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleData(int a1)
{
  int v1; // r9d
  int v2; // r8d
  int v3; // eax

  v1 = 0;
  v2 = (unsigned __int16)word_18021A4DC - 1;
  if ( v2 < 0 )
    return 0LL;
  while ( 1 )
  {
    v3 = (v2 + v1) / 2;
    if ( a1 == *(_DWORD *)(qword_18021A4F0 + 8LL * v3) )
      break;
    if ( a1 - *(_DWORD *)(qword_18021A4F0 + 8LL * v3) < 0 )
      v2 = v3 - 1;
    else
      v1 = v3 + 1;
    if ( v1 > v2 )
      return 0LL;
  }
  return qword_18021A4E8 + *(unsigned __int16 *)(qword_18021A4F0 + 8LL * v3 + 4) * (unsigned __int16)word_18021A4E0;
}
