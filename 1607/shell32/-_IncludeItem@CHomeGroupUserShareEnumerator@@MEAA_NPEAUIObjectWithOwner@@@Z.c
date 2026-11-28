/*
 * XREFs of ?_IncludeItem@CHomeGroupUserShareEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1804AD6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x18038E2C8 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803B2F94 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

bool __fastcall CHomeGroupUserShareEnumerator::_IncludeItem(LPCWSTR *this, struct IUnknown *a2)
{
  bool HasSharedItemsForCurrentUser; // bl
  LPCWSTR pszStr2; // [rsp+40h] [rbp+18h] BYREF

  HasSharedItemsForCurrentUser = 0;
  if ( (int)IUnknown_GetOwnerDisplayName(a2, (unsigned __int16 **)&pszStr2) >= 0 )
  {
    if ( !StrCmpICW(this[6], pszStr2) )
      HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                       (CDiscretionaryShareHelper *)(this + 7),
                                       a2);
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return HasSharedItemsForCurrentUser;
}
