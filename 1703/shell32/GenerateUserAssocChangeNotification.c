/*
 * XREFs of GenerateUserAssocChangeNotification @ 0x18001CE38
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800D46DC (TryToResetToRecommendedApp.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180241900 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x18024C010 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x18024C2B4 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_AddObjectParam @ 0x18001CF48 (BindCtx_AddObjectParam.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateUserAssocChangeNotification(unsigned __int16 *a1)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v7[260]; // [rsp+48h] [rbp-B8h] BYREF

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    Buffer[3] = 42;
    v2 = StringCchCopyW(v7, 0x100uLL, a1);
    if ( v2 >= 0 )
    {
      pbc = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
      v2 = _CreateFileSysBindCtx(0LL, 0LL, &pbc);
      if ( v2 >= 0 )
      {
        v2 = BindCtx_AddObjectParam(pbc);
        if ( v2 >= 0 )
        {
          v2 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0LL);
          if ( v2 >= 0 )
          {
            SHChangeNotify(0x8000000, 0, ppidl, 0LL);
            CoTaskMemFree(ppidl);
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
    }
  }
  return (unsigned int)v2;
}
