/*
 * XREFs of HDXA_GetCommandString @ 0x18007ED7C
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180048BC0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004A680 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_GetCommandString(
        HDSA hdsa,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v10; // ebp
  int v11; // r14d
  unsigned int *ItemPtr; // rax
  unsigned __int64 v13; // rdx
  HDSA *v14; // rcx
  __int64 (__fastcall *v15)(HDSA *, unsigned __int64, unsigned int, unsigned int *, char *, int); // rax
  unsigned __int64 v16; // rdx

  v10 = -2147024809;
  if ( !hdsa )
    return v10;
  if ( (a3 & 4) != 0 )
    *(_WORD *)a5 = 0;
  else
    *a5 = 0;
  v11 = 0;
  if ( *(int *)hdsa <= 0 )
    return v10;
  while ( 1 )
  {
    ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(hdsa, v11);
    if ( a2 < 0x10000 )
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
LABEL_19:
    if ( ++v11 >= *(_DWORD *)hdsa )
      return v10;
  }
  v13 = ItemPtr[2];
  if ( a2 < v13 || a2 >= ItemPtr[3] )
    goto LABEL_19;
  v14 = *(HDSA **)ItemPtr;
  v15 = *(__int64 (__fastcall **)(HDSA *, unsigned __int64, unsigned int, unsigned int *, char *, int))(**(_QWORD **)ItemPtr + 40LL);
  v16 = a2 - v13;
  if ( v15 == CRegistryVerbsContextMenu::GetCommandString )
    return (unsigned int)CRegistryVerbsContextMenu::GetCommandString(v14, v16, a3, a4, a5, a6);
  else
    return ((unsigned int (__fastcall *)(HDSA *, unsigned __int64, _QWORD, unsigned int *))v15)(v14, v16, a3, a4);
}
