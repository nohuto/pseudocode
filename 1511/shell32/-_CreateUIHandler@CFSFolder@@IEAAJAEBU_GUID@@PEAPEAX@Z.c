/*
 * XREFs of ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180425478
 * Callers:
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216320 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180096F00 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x1802413D4 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     GetFolderGUID @ 0x18024488C (GetFolderGUID.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x180423D5C (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180426AEC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 */

__int64 __fastcall CFSFolder::_CreateUIHandler(CLSID *this, _QWORD *SecuritySet, void **a3)
{
  __int64 v6; // rax
  char FolderGUID; // al
  struct ICachedPrivateProfile *v8; // rdi
  int Instance; // r14d
  struct ICachedPrivateProfile *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (this[33].Data4[0] & 1) == 0 )
  {
    v6 = *SecuritySet - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *SecuritySet == *(_QWORD *)&IID_IDropTarget.Data1 )
      v6 = SecuritySet[1] - *(_QWORD *)IID_IDropTarget.Data4;
    if ( (v6
       || (int)CFSFolder::_GetPath((CFSFolder *)this, pszPath) < 0
       || !PathIsRootW(pszPath) && !(unsigned int)IsRemovableDevicePath(pszPath) && !PathIsNetworkPathW(pszPath))
      && (CFSFolder::_Attributes((CFSFolder *)this) & 5) != 0 )
    {
      if ( (int)CFSFolder::_GetDesktopIni((CFSFolder *)this, &v11) >= 0 )
      {
        FolderGUID = GetFolderGUID((__int64)v11, this + 34);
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
    Instance = SHExtCoCreateInstance((__int64)&this[34], 0LL, 1025LL, 0, (__int64)SecuritySet, (__int64)&v11);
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
          goto LABEL_20;
        if ( (int)CFSFolder::_GetTargetIDList((CFSFolder *)this, (LPITEMIDLIST *)&pv) >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v13 + 32LL))(v13, pv);
          CoTaskMemFree(pv);
        }
        if ( Instance >= 0 )
LABEL_20:
          Instance = (**(__int64 (__fastcall ***)(__int64, _QWORD *, void **))v13)(v13, SecuritySet, a3);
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
