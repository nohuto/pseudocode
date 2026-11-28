/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18006E62C
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18006E744 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ @ 0x18006E088 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x18006E5CC (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x18006ECA4 (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     sub_18006EE8C @ 0x18006EE8C (sub_18006EE8C.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        char *a3)
{
  int v3; // eax
  PiiSafeKnownFolderList *v6; // rax
  const unsigned __int16 **v7; // rax
  PiiSafeShellitemParsingNameProperties *v8; // rcx
  const unsigned __int16 **v9; // rbx
  char v10; // al
  char v11; // bp
  char v12; // si
  __int64 v13; // rcx
  WCHAR *v14; // rbx
  GUID *v15; // rdi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  v3 = `PiiSafeKnownFolderList::Instance'::`2'::`local static guard';
  *a3 = 0;
  if ( (v3 & 1) == 0 )
  {
    `PiiSafeKnownFolderList::Instance'::`2'::`local static guard' = v3 | 1;
    atexit(`PiiSafeKnownFolderList::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v6 = (PiiSafeKnownFolderList *)wil::details::static_lazy<PiiSafeKnownFolderList>::get();
  if ( v6 )
  {
    v7 = (const unsigned __int16 **)PiiSafeKnownFolderList::ReturnMatchingKnownFolder(v6, *a2);
    v9 = v7;
    if ( v7 )
    {
      v10 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v8, *v7, 0);
      v11 = 11;
      v12 = v10;
      if ( *((_BYTE *)v9 + 8) == 11 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( (*v9)[v13] );
        sub_18006EE8C(&pv, &(*a2)[v13]);
        v14 = (WCHAR *)pv;
        if ( pv )
        {
          v15 = (GUID *)&off_1805FBA00;
          while ( (unsigned int)PathComparePaths(*(LPCWCH *)&v15->Data1, v14) == 1 )
          {
            if ( ++v15 == &GUID_831d1dff_7f57_4720_87e4_cb57d6214428 )
              goto LABEL_12;
          }
          v12 += v15->Data4[0];
          v11 = v15->Data4[1];
LABEL_12:
          *a3 = v12;
          CoTaskMemFree(v14);
        }
        else
        {
          *a3 = v12;
        }
        LOBYTE(v6) = v11;
      }
      else
      {
        *a3 = v10;
        LOBYTE(v6) = *((_BYTE *)v9 + 8);
      }
    }
    else
    {
      LOBYTE(v6) = 1;
    }
  }
  return (char)v6;
}
