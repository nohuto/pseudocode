/*
 * XREFs of GetGeoLCID @ 0x1800AE7B0
 * Callers:
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetGeoLCID(int a1, __int16 a2)
{
  int v2; // r8d
  __int64 v5; // r10
  _DWORD *i; // rax
  __int64 v8; // rcx
  _WORD *j; // rdx

  v2 = 0;
  v5 = 0LL;
  if ( dword_1801C0E00 > 0 )
  {
    for ( i = (_DWORD *)(qword_1801C0E08 + 4); a1 != *i; i += 3 )
    {
      ++v2;
      if ( ++v5 >= dword_1801C0E00 )
        return 0LL;
    }
    v8 = v2;
    if ( v2 < (__int64)dword_1801C0E00 )
    {
      for ( j = (_WORD *)(qword_1801C0E08 + 4 * (v2 + 2 * (v2 + 1LL))); *((_DWORD *)j - 1) == a1; j += 6 )
      {
        if ( *j == a2 )
          return *(unsigned int *)(qword_1801C0E08 + 12LL * v2);
        ++v2;
        if ( ++v8 >= dword_1801C0E00 )
          return 0LL;
      }
    }
  }
  return 0LL;
}
