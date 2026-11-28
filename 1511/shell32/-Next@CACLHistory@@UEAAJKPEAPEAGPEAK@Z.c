/*
 * XREFs of ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z @ 0x180134860
 * Callers:
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x1801340F0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801348A4 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CACLHistory::Next(CACLHistory *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 result; // rax

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  result = CACLHistory::_GetNextItem(this, a3, 0LL);
  if ( !(_DWORD)result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
