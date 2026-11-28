/*
 * XREFs of sub_180134FEC @ 0x180134FEC
 * Callers:
 *     sub_180134F24 @ 0x180134F24 (sub_180134F24.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180134FEC(HANDLE *a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    result = RevertToSelf();
    if ( *a1 )
    {
      result = CloseHandle(*a1);
      *a1 = 0LL;
    }
  }
  return result;
}
