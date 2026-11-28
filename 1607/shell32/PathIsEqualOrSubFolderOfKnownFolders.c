/*
 * XREFs of PathIsEqualOrSubFolderOfKnownFolders @ 0x1802A2784
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1802851A4 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180464CF0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsEqualOrSubFolderOfKnownFolders(const WCHAR *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rdi
  WCHAR v10[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = 0;
  v8 = 0LL;
  do
  {
    if ( (unsigned int)v8 >= a4 )
      break;
    if ( (int)SHGetFolderPathEx(*(_QWORD *)(a3 + 8 * v8), 0x4000LL, 0LL, v10, 260) >= 0
      && PathIsEqualOrSubFolder(v10, a1) )
    {
      v4 = 1;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( !v4 );
  return v4;
}
