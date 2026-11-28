/*
 * XREFs of Fl68MapAddress @ 0x1C001BCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl68MapAddress(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // ecx
  _BYTE *v5; // r8
  __int64 v6; // r9
  __int64 result; // rax

  v2 = *a1;
  v3 = *(_QWORD *)(v2 + 40);
  if ( (*(_DWORD *)(v3 + 148) & 8) != 0 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  a1[3] = *(_QWORD *)(v2 + 80);
  v4 = *(_DWORD *)(v3 + 216);
  if ( v4 != 9 && (v4 <= 17 || v4 > 19) )
  {
    v5 = (_BYTE *)a1[1];
    if ( *v5 == 0xFF )
    {
      v6 = a1[2];
      result = 0LL;
      if ( !v4 )
      {
        *(_WORD *)v6 = 13107;
        *(_BYTE *)(v6 + 2) = v5[12];
        *(_BYTE *)(v6 + 3) = v5[13];
        *(_BYTE *)(v6 + 4) = v5[14];
        *(_BYTE *)(v6 + 5) = v5[15];
        return result;
      }
    }
    return 1LL;
  }
  return 0LL;
}
