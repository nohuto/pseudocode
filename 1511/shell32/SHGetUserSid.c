/*
 * XREFs of SHGetUserSid @ 0x1800AEBA8
 * Callers:
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x180013734 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800AEB00 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800B47DC (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800D5CE4 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     sub_1800DF378 @ 0x1800DF378 (sub_1800DF378.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803D7A40 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F5098 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803F5EB0 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803F67E8 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803F6D38 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F7158 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F7C88 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804ECC48 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     DoesCurrentUserOwnLibrary @ 0x1804FDD2C (DoesCurrentUserOwnLibrary.c)
 *     TagLibraryWithUserSID @ 0x1804FF3D4 (TagLibraryWithUserSID.c)
 *     ?PathConvertToCSC@@YAJPEBGPEAPEAG@Z @ 0x18050B460 (-PathConvertToCSC@@YAJPEBGPEAPEAG@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1805317C0 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800AEC0C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  signed int Error; // ebx
  LPWSTR *v4; // rdx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem);
  if ( Error >= 0 )
  {
    v4 = a2;
    v5 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v4) )
      Error = ResultFromKnownLastError();
    LocalFree(v5);
  }
  return (unsigned int)Error;
}
