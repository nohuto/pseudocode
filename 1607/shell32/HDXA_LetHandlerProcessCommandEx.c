/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x1800C4128
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180179150 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18030E320 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180466140 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1800815D0 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CFFA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  int (*v17)(CRegistryVerbsContextMenu *__hidden, struct _CMINVOKECOMMANDINFO *); // rax
  int v18; // eax
  int v20; // eax
  _CMINVOKECOMMANDINFOEX v21; // [rsp+20h] [rbp-D8h] BYREF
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
    if ( ((unsigned __int64)Src->lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0 )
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
        goto LABEL_19;
      if ( v20 == -2147023673 || v20 == -2147023436 )
        return v4;
    }
LABEL_25:
    if ( ++v9 >= *(_DWORD *)hdsa )
      return v4;
  }
  if ( (unsigned __int64)*v5 < *((unsigned int *)v12 + 2) || (unsigned __int64)*v5 >= *((unsigned int *)v12 + 3) )
    goto LABEL_25;
  CopyInvokeInfo(&v21, Src);
  v16 = *v12;
  v21.lpVerb = (LPCSTR)(unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v12 + 4));
  v17 = *(int (**)(CRegistryVerbsContextMenu *__hidden, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)v16 + 32LL);
  if ( v17 == CRegistryVerbsContextMenu::InvokeCommand )
    v18 = CRegistryVerbsContextMenu::InvokeCommand(v16, (struct _CMINVOKECOMMANDINFO *)&v21);
  else
    v18 = ((__int64 (__fastcall *)(CRegistryVerbsContextMenu *, _CMINVOKECOMMANDINFOEX *))v17)(v16, &v21);
  v4 = v18;
  if ( v18 >= 0 )
LABEL_19:
    *v5 = (LPCSTR)49150;
  return v4;
}
