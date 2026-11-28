/*
 * XREFs of ULongLongAdd @ 0x180062518
 * Callers:
 *     EnumResourceNamesInternal @ 0x1800615BC (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180075F78 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800C0114 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongAdd(ULONGLONG ullAugend, ULONGLONG ullAddend, ULONGLONG *pullResult)
{
  if ( ullAugend + ullAddend < ullAugend )
  {
    *pullResult = -1LL;
    return -2147024362;
  }
  else
  {
    *pullResult = ullAugend + ullAddend;
    return 0;
  }
}
