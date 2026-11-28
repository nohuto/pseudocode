/*
 * XREFs of sub_18053EB54 @ 0x18053EB54
 * Callers:
 *     sub_18053B7C0 @ 0x18053B7C0 (sub_18053B7C0.c)
 * Callees:
 *     sub_18053BE40 @ 0x18053BE40 (sub_18053BE40.c)
 */

char __fastcall sub_18053EB54(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a2 + 20);
  switch ( v2 )
  {
    case 1:
      *(_BYTE *)(a1 + 79) = 1;
      LOBYTE(v2) = sub_18053B9A4(*(_QWORD *)(a1 + 96), 0xFFFFFFFF);
      break;
    case 4:
      if ( !*(_DWORD *)(a2 + 64) )
        LOBYTE(v2) = sub_18053EE08(a1, a2);
      break;
    case 5:
    case 2:
      *(_BYTE *)(a1 + 79) = 0;
      LOBYTE(v2) = sub_18053BE40(*(_QWORD *)(a1 + 96));
      break;
  }
  return v2;
}
