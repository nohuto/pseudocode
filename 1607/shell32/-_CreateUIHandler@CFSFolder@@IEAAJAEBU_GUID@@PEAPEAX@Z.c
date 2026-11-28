/*
 * XREFs of ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174304
 * Callers:
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180170210 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1801716F8 (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017389C (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1801742B4 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x18017A294 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     GetFolderGUID @ 0x18019743C (GetFolderGUID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_CreateUIHandler(struct _GUID *this, struct _GUID *a2, void **a3)
{
  __int64 v6; // rax
  char FolderGUID; // al
  struct ICachedPrivateProfile *v8; // rcx
  int Instance; // edi
  struct ICachedPrivateProfile *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (this[33].Data4[0] & 1) == 0 )
  {
    v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( (v6
       || (int)CFSFolder::_GetPath((CFSFolder *)this, pszPath) < 0
       || !PathIsRootW(pszPath) && !(unsigned int)IsRemovableDevicePath(pszPath) && !PathIsNetworkPathW(pszPath))
      && (CFSFolder::_Attributes((CFSFolder *)this) & 5) != 0 )
    {
      if ( (int)CFSFolder::_GetDesktopIni((CFSFolder *)this, &v11) >= 0 )
      {
        FolderGUID = GetFolderGUID(v11, &this[34]);
        *(_DWORD *)this[33].Data4 &= ~2u;
        v8 = v11;
        *(_DWORD *)this[33].Data4 |= 2 * (FolderGUID & 1);
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      *(_DWORD *)this[33].Data4 |= 1u;
    }
  }
  if ( (this[33].Data4[0] & 2) != 0 )
  {
    v11 = 0LL;
    Instance = SHExtCoCreateInstance(this + 34, 0LL, 0x401u, 0, a2, (LPVOID *)&v11);
    if ( Instance >= 0 )
    {
      v13 = 0LL;
      Instance = (**(__int64 (__fastcall ***)(struct ICachedPrivateProfile *, GUID *, __int64 *))v11)(
                   v11,
                   &GUID_000214ea_0000_0000_c000_000000000046,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *(_QWORD *)&this[27].Data1);
        if ( Instance >= 0 )
          goto LABEL_22;
        if ( CFSFolder::_GetTargetIDList((CFSFolder *)this, (LPITEMIDLIST *)&pv) >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v13 + 32LL))(v13, pv);
          CoTaskMemFree(pv);
        }
        if ( Instance >= 0 )
LABEL_22:
          Instance = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v13)(v13, a2, a3);
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v11);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Instance;
}
