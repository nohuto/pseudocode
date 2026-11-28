/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180052620
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18005279C (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x18005273C (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x180052B4C (details--safemake_cotaskmem_string_nothrow.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x180052CF4 (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ @ 0x180052E54 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@XZ.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        unsigned __int8 *a3)
{
  int v3; // eax
  PiiSafeKnownFolderList *v6; // rax
  const unsigned __int16 **v7; // rax
  PiiSafeShellitemParsingNameProperties *v8; // rcx
  const unsigned __int16 **v9; // rbx
  unsigned __int8 v10; // al
  __int64 v11; // r8
  char v12; // bp
  unsigned __int8 v13; // si
  __int64 v14; // rcx
  WCHAR *v15; // rbx
  wchar_t **v16; // rdi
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
      v12 = 11;
      v13 = v10;
      if ( *((_BYTE *)v9 + 8) == 11 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( (*v9)[v14] );
        details::safemake_cotaskmem_string_nothrow(&pv, &(*a2)[v14], v11);
        v15 = (WCHAR *)pv;
        if ( pv )
        {
          v16 = &off_180591F50;
          while ( (unsigned int)PathComparePaths(*v16, v15) == 1 )
          {
            v16 += 2;
            if ( v16 == (wchar_t **)&CExecuteAppIDAndActivationContext::`vftable'{for `IExecuteCommand'} )
              goto LABEL_14;
          }
          v13 += *((_BYTE *)v16 + 8);
          v12 = *((_BYTE *)v16 + 9);
LABEL_14:
          *a3 = v13;
          CoTaskMemFree(v15);
        }
        else
        {
          *a3 = v13;
        }
        LOBYTE(v6) = v12;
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
