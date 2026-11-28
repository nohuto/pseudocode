/*
 * XREFs of sub_18053EAE0 @ 0x18053EAE0
 * Callers:
 *     sub_18053B7C0 @ 0x18053B7C0 (sub_18053B7C0.c)
 * Callees:
 *     sub_18053BE40 @ 0x18053BE40 (sub_18053BE40.c)
 *     sub_18053EE08 @ 0x18053EE08 (sub_18053EE08.c)
 *     sub_18057D040 @ 0x18057D040 (sub_18057D040.c)
 */

void __fastcall sub_18053EAE0(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 40) == 1 )
  {
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      *(_WORD *)(a1 + 79) = 1;
    }
    else if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      *(_BYTE *)(a1 + 79) = 0;
      sub_18053BE40(*(_QWORD *)(a1 + 96));
      if ( !*(_BYTE *)(a1 + 80) )
        sub_18053EE08(a1, a2);
    }
    else if ( *(_DWORD *)(a2 + 20) == 3 && (unsigned int)sub_18057D040(a2) )
    {
      *(_BYTE *)(a1 + 80) = 1;
    }
  }
}
