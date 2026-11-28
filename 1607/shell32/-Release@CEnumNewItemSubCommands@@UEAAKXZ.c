/*
 * XREFs of ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x1804BB4D0
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@WBA@EAAKXZ @ 0x1801BFBF0 (-Release@CEnumNewItemSubCommands@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BC5C8 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x1804BB1F0 (--_ECEnumNewItemSubCommands@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::Release(CEnumNewItemSubCommands *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CEnumNewItemSubCommands::`vector deleting destructor'(this, 1);
  return v1;
}
