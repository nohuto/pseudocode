/*
 * XREFs of HDXA_GetCommandString @ 0x180078168
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800F47C0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180018F20 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800CFC10 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_GetCommandString(
        HDSA hdsa,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v9; // ebp
  int v10; // r14d
  unsigned __int64 v11; // r13
  unsigned int *ItemPtr; // rax
  CRegistryVerbsContextMenu *v13; // rcx
  const CHAR *v14; // rdi
  int (__fastcall *v15)(COpenWithMenu *, const CHAR *, unsigned int, unsigned int *, char *, unsigned int); // rax

  v9 = -2147024809;
  if ( !hdsa )
    return v9;
  if ( (a3 & 4) != 0 )
    *(_WORD *)a5 = 0;
  else
    *a5 = 0;
  v10 = 0;
  if ( *(int *)hdsa <= 0 )
    return v9;
  v11 = a2 >> 16;
  while ( 1 )
  {
    ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(hdsa, v10);
    if ( !v11 )
      break;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**(_QWORD **)ItemPtr + 40LL))(
            *(_QWORD *)ItemPtr,
            a2,
            a3,
            a4,
            a5,
            a6)
      && (!a3 && *a5 || a3 == 4 && *(_WORD *)a5) )
    {
      return 0LL;
    }
LABEL_13:
    if ( ++v10 >= *(_DWORD *)hdsa )
      return v9;
  }
  if ( a2 < ItemPtr[2] || a2 >= ItemPtr[3] )
    goto LABEL_13;
  v13 = *(CRegistryVerbsContextMenu **)ItemPtr;
  v14 = (const CHAR *)(a2 - ItemPtr[2]);
  v15 = *(int (__fastcall **)(COpenWithMenu *, const CHAR *, unsigned int, unsigned int *, char *, unsigned int))(**(_QWORD **)ItemPtr + 40LL);
  if ( (char *)v15 == (char *)CRegistryVerbsContextMenu::GetCommandString )
  {
    return (unsigned int)CRegistryVerbsContextMenu::GetCommandString(v13, (unsigned __int64)v14, a3, a4, a5, a6);
  }
  else if ( v15 == COpenWithMenu::GetCommandString )
  {
    return (unsigned int)COpenWithMenu::GetCommandString(v13, v14, a3, a4, a5, a6);
  }
  else
  {
    return (unsigned int)v15(v13, v14, a3, a4, a5, a6);
  }
}
