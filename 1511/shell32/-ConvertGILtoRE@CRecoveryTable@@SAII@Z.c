/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800CC698
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800EF89C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x18027D270 (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

int __fastcall CRecoveryTable::ConvertGILtoRE(__int16 a1)
{
  int result; // eax

  result = 16 * (a1 & 1);
  if ( (a1 & 0x200) != 0 )
    result |= 0x20u;
  if ( (a1 & 0x400) != 0 )
    result |= 0x40u;
  if ( (a1 & 0x28) == 0 )
    result |= 0x80u;
  if ( (a1 & 0x800) != 0 )
    result |= 0x100u;
  if ( (a1 & 0x2000) != 0 )
    result |= 0x400u;
  if ( (a1 & 0x1000) != 0 )
    return result | 0x200;
  return result;
}
