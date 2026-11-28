/*
 * XREFs of ?ResultFromWin32Count@@YAJII@Z @ 0x180092C6C
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802FA280 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResultFromWin32Count(unsigned int a1, unsigned int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 || a1 > a2 )
    return 2147942522LL;
  return result;
}
