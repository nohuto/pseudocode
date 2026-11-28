/*
 * XREFs of ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x18006ECA4
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18006E62C (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 */

const WCHAR **__fastcall PiiSafeKnownFolderList::ReturnMatchingKnownFolder(const WCHAR **this, const WCHAR *a2)
{
  unsigned __int64 v2; // rdi
  int v5; // ebx
  const WCHAR **i; // rsi
  const WCHAR *v7; // rcx
  unsigned __int64 v8; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = 0;
  for ( i = this; ; i += 2 )
  {
    v7 = *i;
    if ( *i )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      if ( v2 >= v8 && (unsigned int)PathComparePaths(v7, a2) != 1 )
        break;
    }
    if ( (unsigned __int64)++v5 >= 6 )
      return 0LL;
  }
  return &this[2 * v5];
}
