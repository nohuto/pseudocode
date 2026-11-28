/*
 * XREFs of ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x1803D7538
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x180273750 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x1801B8FE4 (FreeKnownFolderDefinitionFields.c)
 *     ?IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z @ 0x1803D74EC (-IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z.c)
 */

__int64 __fastcall IsUnderKnownFolder(int a1, const struct _GUID *a2, struct IKnownFolder *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+20h] [rbp-88h] BYREF

  v5 = 0;
  v6 = ((__int64 (__fastcall *)(struct IKnownFolder *, KNOWNFOLDER_DEFINITION *))a3->lpVtbl->GetFolderDefinition)(
         a3,
         &pKFD);
  if ( v6 < 0 )
  {
    return v6 == -2147467263;
  }
  else
  {
    if ( a1 || (pKFD.dwAttributes & 2) == 0 )
    {
      if ( (unsigned int)IsKnownFolderChild(a2, &pKFD) )
        v5 = 1;
    }
    FreeKnownFolderDefinitionFields(&pKFD);
  }
  return v5;
}
