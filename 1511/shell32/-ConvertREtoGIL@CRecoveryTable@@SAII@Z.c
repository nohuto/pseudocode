/*
 * XREFs of ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x1800CA154
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800EEFB8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CRecoveryTable::ConvertREtoGIL(__int16 a1)
{
  int result; // eax

  result = ((unsigned __int8)a1 >> 4) & 1;
  if ( (a1 & 0x20) != 0 )
    result |= 0x200u;
  if ( (a1 & 0x40) != 0 )
    result |= 0x400u;
  if ( (a1 & 0x82) == 0 )
    result |= 0x20u;
  if ( (a1 & 0x100) != 0 )
    result |= 0x800u;
  if ( (a1 & 0x400) != 0 )
    result |= 0x2000u;
  if ( (a1 & 0x200) != 0 )
    return result | 0x1000;
  return result;
}
