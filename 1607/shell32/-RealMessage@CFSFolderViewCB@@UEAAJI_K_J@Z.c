/*
 * XREFs of ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18010A030
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18010A258 (-_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x18010B2F0 (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 *     ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18014C7C0 (-OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x180196DCC (-OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18045E838 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x18045E960 (-_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z.c)
 */

int __fastcall CFSFolderViewCB::RealMessage(
        CFSFolder **this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  struct _GUID v11; // xmm6
  struct _GUID v12; // xmm0
  CFSFolder *v13; // rax
  int v14; // ecx
  char *v15; // r8
  struct _GUID v16; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 <= 0x3B )
  {
    switch ( a2 )
    {
      case 0x3Bu:
        if ( a3 == (const struct _ITEMIDLIST_ABSOLUTE **)1 )
          *(_DWORD *)a4 = 2;
        break;
      case 0xEu:
        return CFSFolderViewCB::OnFSNotify((CFSFolderViewCB *)this, 0xEu, a3, a4);
      case 0x11u:
        if ( (_DWORD)a3 )
          *((_DWORD *)this + 24) = 0;
        break;
      case 0x21u:
        return CFSFolder::_GetPath(this[10], (unsigned __int16 *)a4, 0x104u);
      case 0x36u:
        return CFSFolderViewCB::OnGetEmptyText((CFSFolderViewCB *)this, 0x36u, (int)a3, (unsigned __int16 *)a4);
      case 0x2Fu:
        break;
      case 0x3Au:
        return CFSFolderViewCB::_OnGetZone((CFSFolderViewCB *)this, 0x3Au, (unsigned int *)a4);
      default:
        return -2147467259;
    }
    return 0;
  }
  v6 = a2 - 63;
  if ( v6 )
  {
    v7 = v6 - 21;
    if ( v7 )
    {
      v8 = v7 - 10;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            *(_QWORD *)a4 = 0LL;
            return -2147467263;
          }
          return -2147467259;
        }
        v12 = *(struct _GUID *)a3;
        *((_DWORD *)this + 22) = 0;
        v16 = v12;
        CFSFolderViewCB::_CommitFolderType((CFSFolderViewCB *)this, &v16);
      }
      else
      {
        if ( !*((_DWORD *)this + 22) )
        {
          CFSFolder::_GetFolderType(this[10], &v16);
          v11 = v16;
          *((_DWORD *)this + 22) = 1;
          CFSFolderViewCB::_CommitFolderType((CFSFolderViewCB *)this, &v16);
          *((struct _GUID *)this[10] + 36) = v11;
        }
        if ( a4 )
          *(_OWORD *)a4 = *((_OWORD *)this[10] + 36);
      }
      return 0;
    }
    return CFSFolderViewCB::OnGetWebViewTasks((CFSFolderViewCB *)this, 0, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a4);
  }
  else
  {
    v13 = this[10];
    v14 = -2147467263;
    v15 = (char *)*((_QWORD *)v13 + 66);
    if ( v15 )
      return StringCchCopyW((char *)(a4 + 520), 260LL, v15);
    return v14;
  }
}
