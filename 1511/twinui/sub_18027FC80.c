/*
 * XREFs of sub_18027FC80 @ 0x18027FC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18027FDC0 @ 0x18027FDC0 (sub_18027FDC0.c)
 */

__int64 __fastcall sub_18027FC80(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d

  v3 = 0;
  v4 = abs32(*(_DWORD *)(a1 + 36) - HIDWORD(a3));
  if ( *(_BYTE *)(a1 + 40) )
  {
    return v4 < 0xC;
  }
  else if ( v4 >= 0xC )
  {
    *(_BYTE *)(a1 + 40) = 1;
    return (unsigned int)sub_18027FDC0(a1 - 16, 0LL);
  }
  return v3;
}
