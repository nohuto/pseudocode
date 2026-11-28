/*
 * XREFs of ULongLongAdd @ 0x180066FBC
 * Callers:
 *     EnumResourceNamesInternal @ 0x18006618C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800C0B28 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800C1594 (EnumResourceTypesInternal.c)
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
