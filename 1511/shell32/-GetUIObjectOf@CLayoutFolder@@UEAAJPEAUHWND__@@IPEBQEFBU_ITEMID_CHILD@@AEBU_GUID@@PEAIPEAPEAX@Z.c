/*
 * XREFs of ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180216C20
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800042F0 (SHCreateDataObject.c)
 *     SHCreateDefaultExtractIcon @ 0x1800C8C80 (SHCreateDefaultExtractIcon.c)
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AssocCreateForClasses @ 0x1800E00E0 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int StringProperty; // esi
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r12d
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  void *v16; // [rsp+80h] [rbp-80h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszIconFile[264]; // [rsp+A0h] [rbp-60h] BYREF

  StringProperty = -2147467263;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(this + 64), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v10 = *(_QWORD *)&IID_IQueryAssociations.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IQueryAssociations.Data1 == *(_QWORD *)&riid->Data1 )
      v10 = *(_QWORD *)IID_IQueryAssociations.Data4 - *(_QWORD *)riid->Data4;
    if ( !v10 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
    v11 = *(_QWORD *)&IID_IContextMenu.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IContextMenu.Data1 == *(_QWORD *)&riid->Data1 )
      v11 = *(_QWORD *)IID_IContextMenu.Data4 - *(_QWORD *)riid->Data4;
    if ( !v11 )
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 64);
      pdcm.hwnd = a2;
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 40));
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    v12 = *(_QWORD *)&IID_IExtractIconW.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IExtractIconW.Data1 == *(_QWORD *)&riid->Data1 )
      v12 = *(_QWORD *)IID_IExtractIconW.Data4 - *(_QWORD *)riid->Data4;
    if ( v12 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      StringProperty = GetStringProperty(
                         (CControlPanelFolder *)(this & -(__int64)(this != 40)),
                         (const struct _ITEMID_CHILD *)*a4,
                         &PKEY_IconPath,
                         pszIconFile,
                         0x104u);
      if ( StringProperty >= 0 )
      {
        v13 = PathParseIconLocationW(pszIconFile);
        StringProperty = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v16);
        if ( StringProperty >= 0 )
        {
          StringProperty = (*(__int64 (__fastcall **)(void *, WCHAR *, _QWORD))(*(_QWORD *)v16 + 40LL))(
                             v16,
                             pszIconFile,
                             v13);
          if ( StringProperty >= 0 )
            StringProperty = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v16)(v16, riid, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
  }
  return (unsigned int)StringProperty;
}
