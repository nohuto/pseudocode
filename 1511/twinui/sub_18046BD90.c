/*
 * XREFs of sub_18046BD90 @ 0x18046BD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180470340 @ 0x180470340 (sub_180470340.c)
 */

__int64 __fastcall sub_18046BD90(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( *(_DWORD *)(a1 + 168) != a2 || *(_DWORD *)(a1 + 172) != a3 )
    {
      v4 = *(_QWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 172) = a3;
      *(_DWORD *)(a1 + 168) = a2;
      *(_BYTE *)(v4 + 56) = a3 != 0;
      sub_180470340(a1 - 24, 1LL, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
