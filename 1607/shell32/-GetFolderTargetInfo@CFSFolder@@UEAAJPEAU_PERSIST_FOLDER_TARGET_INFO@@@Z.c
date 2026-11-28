/*
 * XREFs of ?GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180171C90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18016EFDC (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017389C (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::GetFolderTargetInfo(CFSFolder *this, struct _PERSIST_FOLDER_TARGET_INFO *a2)
{
  unsigned int v4; // esi
  CFSFolder *v5; // rcx
  unsigned __int16 *szTargetParsingName; // r8
  int (*v7)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  char *v8; // r8
  __int64 v9; // rax

  v4 = -2147467259;
  memset_0(a2, 0, sizeof(struct _PERSIST_FOLDER_TARGET_INFO));
  if ( (*((_DWORD *)this + 116) & 0x100) != 0 )
  {
    v5 = (CFSFolder *)((char *)this + 240);
    v4 = 0;
    szTargetParsingName = a2->szTargetParsingName;
    v7 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))(*((_QWORD *)this + 30) + 72LL);
    if ( v7 == CFSFolder::GetPathForItem )
      CFSFolder::GetPathForItem(v5, 0LL, szTargetParsingName, 0x104u);
    else
      ((void (__fastcall *)(CFSFolder *, _QWORD, unsigned __int16 *, __int64))v7)(v5, 0LL, szTargetParsingName, 260LL);
    CFSFolder::_GetTargetIDList((CFSFolder *)((char *)this - 72), (struct _ITEMIDLIST_ABSOLUTE **)a2);
    v8 = (char *)*((_QWORD *)this + 48);
    if ( v8 )
      StringCchCopyW((char *)a2->szNetworkProvider, 260LL, v8);
    a2->dwAttributes = *((_DWORD *)this + 107);
    v9 = *((_QWORD *)this + 54) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v9 )
      v9 = *((_QWORD *)this + 55) - *(_QWORD *)GUID_NULL.Data4;
    if ( v9 )
    {
      SHKnownFolderToCSIDL((char *)this + 432, &a2->csidl);
      a2->csidl |= 0x4000u;
    }
    else
    {
      a2->csidl = CFSFolder::_GetCSIDL((CFSFolder *)((char *)this - 72));
    }
  }
  return v4;
}
