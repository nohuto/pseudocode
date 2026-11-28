/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x1800B55CC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004C760 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180262330 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803B68F4 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D67C4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180048F70 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1800B5720 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, struct _CMINVOKECOMMANDINFO *Src, LPCSTR *a3, BOOL *a4)
{
  unsigned int v4; // ebx
  LPCSTR *v5; // rsi
  BOOL *v6; // r13
  int v9; // ebp
  DWORD fMask; // r12d
  _QWORD *ItemPtr; // rax
  CRegistryVerbsContextMenu **v12; // rdi
  DWORD v13; // ecx
  char *v14; // rax
  BOOL v15; // eax
  CRegistryVerbsContextMenu *v16; // rcx
  __int64 (__fastcall *v17)(CRegistryVerbsContextMenu *, struct _CMINVOKECOMMANDINFO *); // rax
  int v18; // eax
  int v20; // eax
  struct _CMINVOKECOMMANDINFOEX v21; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+90h] [rbp-68h] BYREF
  __int64 v23; // [rsp+98h] [rbp-60h] BYREF

  v4 = 0;
  v5 = (LPCSTR *)&v23;
  v6 = (BOOL *)&v22;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v6 = a4;
  v9 = 0;
  *v6 = 0;
  *v5 = Src->lpVerb;
  fMask = Src->fMask;
  if ( *(int *)hdsa <= 0 )
    return v4;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, v9);
    v12 = (CRegistryVerbsContextMenu **)ItemPtr;
    v13 = fMask;
    if ( !*((_DWORD *)ItemPtr + 9) )
      v13 = fMask & 0xFBFFFFFF;
    Src->fMask = v13;
    v14 = (char *)(*(_QWORD *)((char *)ItemPtr + 20) - *(_QWORD *)&CLSID_ShellFileDefExt.Data1);
    if ( !v14 )
      v14 = *(char **)((char *)v12 + 28) - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    v15 = v14 && (v13 & 0x4000000) != 0;
    *v6 = v15;
    if ( Src->lpVerb < (LPCSTR)0x10000 )
      break;
    if ( ((_BYTE)v12[2] & 0x40) != 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v20 = (*(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)*v12
                                                                                                  + 32LL))(
              *v12,
              Src);
      v4 = v20;
      if ( v20 >= 0 )
        goto LABEL_20;
      if ( v20 == -2147023673 || v20 == -2147023436 )
        return v4;
    }
LABEL_29:
    if ( ++v9 >= *(_DWORD *)hdsa )
      return v4;
  }
  if ( (unsigned __int64)*v5 < *((unsigned int *)v12 + 2) || (unsigned __int64)*v5 >= *((unsigned int *)v12 + 3) )
    goto LABEL_29;
  CopyInvokeInfo(&v21, Src);
  v16 = *v12;
  v21.lpVerb = (LPCSTR)(unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v12 + 4));
  v17 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)v16 + 32LL);
  if ( v17 == CRegistryVerbsContextMenu::InvokeCommand )
    v18 = CRegistryVerbsContextMenu::InvokeCommand(v16, (struct _CMINVOKECOMMANDINFO *)&v21);
  else
    v18 = v17(v16, (struct _CMINVOKECOMMANDINFO *)&v21);
  v4 = v18;
  if ( v18 >= 0 )
LABEL_20:
    *v5 = (LPCSTR)49150;
  return v4;
}
