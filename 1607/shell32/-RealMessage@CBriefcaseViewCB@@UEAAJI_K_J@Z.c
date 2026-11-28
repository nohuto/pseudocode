/*
 * XREFs of ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1803DDF80
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802852D8 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     Create_IEnumUICommand @ 0x1802C5AD0 (Create_IEnumUICommand.c)
 *     ?OnINITMENUPOPUP@CBriefcaseViewCB@@AEAAJKIIPEAUHMENU__@@@Z @ 0x1803DDA38 (-OnINITMENUPOPUP@CBriefcaseViewCB@@AEAAJKIIPEAUHMENU__@@@Z.c)
 *     ?OnSELCHANGE@CBriefcaseViewCB@@AEAAJKIIPEAU_SFVM_SELCHANGE_DATA@@@Z @ 0x1803DDCD8 (-OnSELCHANGE@CBriefcaseViewCB@@AEAAJKIIPEAU_SFVM_SELCHANGE_DATA@@@Z.c)
 *     ?_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ @ 0x1803DE6BC (-_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ.c)
 */

__int64 __fastcall CBriefcaseViewCB::RealMessage(
        CFSFolder **this,
        __int64 a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        HMENU hMenu)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx
  __int64 v11; // rdx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rdx
  int v15; // edx
  ULONG v16; // ecx

  if ( (unsigned int)a2 > 0x21 )
  {
    switch ( (_DWORD)a2 )
    {
      case '/':
        return 0LL;
      case '?':
        return StringCchCopyW(
                 (char *)hMenu + 520,
                 260LL,
                 (char *)L"mshelp://windows/?id=f55116de-f0c6-4e3c-b9ed-e981e92c55b0");
      case 'J':
        return CBriefcaseViewCB::OnDELAYWINDOWCREATE(this, a2, (HWND)a3);
      case 'T':
        *(_QWORD *)hMenu = 0LL;
        *((_QWORD *)hMenu + 1) = 0LL;
        *((_QWORD *)hMenu + 2) = 0LL;
        Create_IEnumUICommand((struct IUnknown *)this, (const struct tagWVTASKITEM *)&off_1805ACE40, 1u, (void **)hMenu);
        return 0LL;
    }
    return 2147500037LL;
  }
  if ( (_DWORD)a2 == 33 )
    return !SHGetPathFromIDListEx(*((LPCITEMIDLIST *)this[11] + 54), (PWSTR)hMenu, 0x104u, 2) ? 0x80004005 : 0;
  if ( (unsigned int)a2 > 0xE )
  {
    v11 = (unsigned int)(a2 - 15);
    if ( !(_DWORD)v11 )
      return CBriefcaseViewCB::OnWINDOWCREATED((CBriefcaseViewCB *)this, v11, (HWND)a3);
    v12 = v11 - 1;
    if ( !v12 )
    {
      v16 = *((_DWORD *)this + 24);
      if ( v16 )
      {
        SHChangeNotifyDeregister(v16);
        *((_DWORD *)this + 24) = 0;
      }
      CBriefcase::_ReleaseBriefcaseStorage(this[11]);
      return 0LL;
    }
    v13 = v12 - 4;
    if ( !v13 )
      return 0LL;
    v14 = (unsigned int)(v13 - 1);
    if ( !(_DWORD)v14 )
      return CBriefcaseViewCB::OnNOTIFYCOPYHOOK((CBriefcaseViewCB *)this, v14, (const struct _COPYHOOKINFO *)hMenu);
    v15 = v14 - 4;
    if ( !v15 )
    {
      *(_QWORD *)hMenu = 0LL;
      *((_DWORD *)hMenu + 2) = 1;
      return 0LL;
    }
    if ( v15 == 2 )
    {
      *(_DWORD *)hMenu = 4;
      return 0LL;
    }
    return 2147500037LL;
  }
  if ( (_DWORD)a2 == 14 )
    return CBriefcaseViewCB::OnFSNOTIFY((CBriefcaseViewCB *)this, a2, a3, (__int64)hMenu);
  v5 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v5 )
    return CBriefcaseViewCB::OnMergeMenu((CBriefcaseViewCB *)this, v5, (struct _QCMINFO *)hMenu);
  v6 = (unsigned int)(v5 - 1);
  if ( !(_DWORD)v6 )
    return CBriefcaseViewCB::OnINVOKECOMMAND((WCHAR *)this, v6, (int)a3);
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 )
      return SHMapCmdIDToHelpText(
               (const CHAR *)(unsigned __int16)a3,
               5,
               g_hinst,
               (const struct ICIVERBTOIDMAP *)&unk_18060A7C0,
               (WCHAR *)hMenu,
               WORD1(a3));
    v9 = (unsigned int)(v8 - 3);
    if ( !(_DWORD)v9 )
      return CBriefcaseViewCB::OnINITMENUPOPUP(
               (CBriefcaseViewCB *)this,
               v9,
               (unsigned __int16)a3,
               (__int64)hMenu,
               hMenu);
    if ( (_DWORD)v9 == 1 )
      return CBriefcaseViewCB::OnSELCHANGE((IUnknown **)this, v9, (unsigned __int16)a3);
    return 2147500037LL;
  }
  return SHMapCmdIDToHelpText(
           (const CHAR *)(unsigned __int16)a3,
           5,
           g_hinst,
           (const struct ICIVERBTOIDMAP *)&unk_18060A740,
           (WCHAR *)hMenu,
           WORD1(a3));
}
