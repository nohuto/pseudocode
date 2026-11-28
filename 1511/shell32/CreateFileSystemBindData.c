/*
 * XREFs of CreateFileSystemBindData @ 0x1804F9DA4
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180422470 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429000 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CreateFileSystemBindData(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  char *v5; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (char *)operator new((DirectUI *)0x278, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CFileSysBindData::`vftable';
    memset_0(v5 + 40, 0, 0x250uLL);
    *((_QWORD *)v5 + 2) = 0LL;
    *(_OWORD *)(v5 + 24) = xmmword_18060C3B8;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
