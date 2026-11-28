/*
 * XREFs of ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0
 * Callers:
 *     ?GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801701D0 (-GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetThumbnailHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801720D0 (-GetThumbnailHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803DD4C0 (-GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z @ 0x180172820 (-IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?_RequiresEncryptionUI@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x180173F84 (-_RequiresEncryptionUI@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x180174808 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     SHCreateFileDataObject @ 0x18017C750 (SHCreateFileDataObject.c)
 *     ?s_GetAssoc@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18018E4D0 (-s_GetAssoc@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@.c)
 *     ?s_GetExtractIcon@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180193860 (-s_GetExtractIcon@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 *     ?HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z @ 0x18019C3F0 (-HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 */

__int64 __fastcall CFSFolder::_BindHandler(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _HIDDENITEMID *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct IBindCtx *a5,
        const struct _GUID *a6,
        void **a7)
{
  unsigned int v8; // r15d
  unsigned int v10; // ebx
  const struct IDFOLDER *v11; // rsi
  __int64 v12; // rax
  __int64 v14; // rax
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v15; // r14
  __int64 (__fastcall *v16)(CFSFolder *, const struct IDFOLDER *); // rax
  CFSFolder *v17; // rcx
  int IsOfflineAndRemote; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  const unsigned __int16 *(__fastcall *v21)(CFSFolder *__hidden, const struct _GUID *); // rax
  CFSFolder *v22; // rcx
  const unsigned __int16 *v23; // rax
  int Handler; // eax
  int v25; // r12d
  int (*v26)(struct CFSFolder *, HWND, struct IBindCtx *, const struct _ITEMID_CHILD *const *, unsigned int, const struct IDFOLDER *, const struct _GUID *, void **); // rax
  _BYTE v30[1184]; // [rsp+70h] [rbp-4F8h] BYREF

  v8 = (unsigned int)a3;
  v10 = -2147024809;
  *a7 = 0LL;
  if ( (_DWORD)a3 )
    v11 = CFSFolder::_IsValidID((CFSFolder *)this, *a4, a3);
  else
    v11 = 0LL;
  if ( !v11 )
  {
    v12 = *(_QWORD *)&a6->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&a6->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v12 = *(_QWORD *)a6->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( v12 || !v8 )
      return v10;
    return (unsigned int)SHCreateFileDataObject(this[54], v8, a4, 0LL, (__int64)a7);
  }
  v15 = (const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *)&off_1806B6080;
  while ( 1 )
  {
    v14 = **(_QWORD **)v15 - *(_QWORD *)&a6->Data1;
    if ( !v14 )
      v14 = *((_QWORD *)*v15 + 1) - *(_QWORD *)a6->Data4;
    if ( !v14 )
      break;
    v15 += 3;
    if ( v15 == &CFSFolder::c_rgPropertiesNotEnumerated )
    {
      v16 = (__int64 (__fastcall *)(CFSFolder *, const struct IDFOLDER *))*((_QWORD *)this[39] + 14);
      v17 = (CFSFolder *)(this + 39);
      if ( v16 == CFSFolder::IsOfflineAndRemote )
        IsOfflineAndRemote = CFSFolder::IsOfflineAndRemote(v17, v11);
      else
        IsOfflineAndRemote = v16(v17, v11);
      if ( !IsOfflineAndRemote )
      {
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v30, (struct CFSFolder *)this, *a4, v11);
        v19 = *(_QWORD *)&a6->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
        if ( *(_QWORD *)&a6->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
          v19 = *(_QWORD *)a6->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
        if ( v19 )
        {
          v20 = *(_QWORD *)&a6->Data1 - *(_QWORD *)&IID_IShellLinkA.Data1;
          if ( *(_QWORD *)&a6->Data1 == *(_QWORD *)&IID_IShellLinkA.Data1 )
            v20 = *(_QWORD *)a6->Data4 - *(_QWORD *)IID_IShellLinkA.Data4;
          if ( v20 )
            goto LABEL_22;
        }
        if ( CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v30) != -1610612724 )
        {
LABEL_22:
          v21 = (const unsigned __int16 *(__fastcall *)(CFSFolder *__hidden, const struct _GUID *))*((_QWORD *)this[39] + 7);
          v22 = (CFSFolder *)(this + 39);
          if ( v21 == CFSFolder::HandlerName )
            v23 = CFSFolder::HandlerName(v22, a6);
          else
            v23 = v21(v22, a6);
          Handler = CFileSysItemString::LoadHandler((CFileSysItemString *)v30, 0, v23, a5, 0LL, &BHID_SFObject, a6, a7);
        }
        else
        {
          Handler = CFileSysItemString::HandlerCreateInstance(v30, 0LL, &CLSID_SymLink);
        }
        v10 = Handler;
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v30);
        return v10;
      }
      return (unsigned int)-2147020592;
    }
  }
  v25 = *((_DWORD *)v15 + 4);
  v10 = 0;
  if ( (v25 & 1) != 0
    && (*((unsigned int (__fastcall **)(char *, const struct IDFOLDER *))this[39] + 14))((char *)this + 312, v11)
    || (v25 & 2) != 0
    && (unsigned int)SHWindowsPolicy(&POLID_DisableThumbnailsOnNetworkFolders)
    && (unsigned int)CFSFolder::_IsNetFolder((CFSFolder *)this) )
  {
    return (unsigned int)-2147020592;
  }
  if ( (v25 & 4) != 0 && (unsigned int)CFSFolder::_RequiresEncryptionUI((CFSFolder *)this, v11) )
    v10 = -2147024891;
  if ( (v10 & 0x80000000) == 0 )
  {
    v26 = (int (*)(struct CFSFolder *, HWND, struct IBindCtx *, const struct _ITEMID_CHILD *const *, unsigned int, const struct IDFOLDER *, const struct _GUID *, void **))*((_QWORD *)v15 + 1);
    if ( (char *)v26 == (char *)CFSFolder::s_GetAssoc )
    {
      return (unsigned int)CFSFolder::s_GetAssoc((struct CFSFolder *)this, a2, a5, a4, v8, v11, a6, a7);
    }
    else if ( v26 == CFSFolder::s_GetExtractIcon )
    {
      return (unsigned int)CFSFolder::s_GetExtractIcon((struct CFSFolder *)this, a2, a5, a4, v8, v11, a6, a7);
    }
    else
    {
      return ((unsigned int (__fastcall *)(struct _ITEMIDLIST_ABSOLUTE **, HWND, struct IBindCtx *, const struct _ITEMIDLIST_RELATIVE **))v26)(
               this,
               a2,
               a5,
               a4);
    }
  }
  return v10;
}
