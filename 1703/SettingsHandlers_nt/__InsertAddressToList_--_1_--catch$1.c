/*
 * XREFs of __InsertAddressToList_::_1_::catch$1 @ 0x1800BD61E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _InsertAddressToList_::_1_::catch_1(__int64 a1, __int64 a2)
{
  CoTaskMemFree(*(LPVOID *)(a2 + 56));
  return &loc_1800BD5D5;
}
