/*
 * XREFs of ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180219080
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800042F0 (SHCreateDataObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800C8C80 (SHCreateDefaultExtractIcon.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18013BD54 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  HRESULT CommandFromItemID; // esi
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // r15d
  __int64 v15; // rbx
  __int64 v16; // rdi
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-71h] BYREF
  void *v19; // [rsp+80h] [rbp-21h] BYREF
  LPWSTR pszIconFile; // [rsp+88h] [rbp-19h] BYREF
  void *v21; // [rsp+90h] [rbp-11h] BYREF
  _BYTE v22[8]; // [rsp+98h] [rbp-9h] BYREF

  CommandFromItemID = -2147467263;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(this[8], a3, a4, 0LL, riid, ppv);
  v10 = *(_QWORD *)&IID_IContextMenu.Data1 - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&IID_IContextMenu.Data1 == *(_QWORD *)&riid->Data1 )
    v10 = *(_QWORD *)IID_IContextMenu.Data4 - *(_QWORD *)riid->Data4;
  if ( !v10 )
  {
    pdcm.hwnd = a2;
    if ( this )
      pdcm.pcmcb = (IContextMenuCB *)(this + 2);
    else
      pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    pdcm.psf = (IShellFolder *)this;
    pdcm.cidl = a3;
    pdcm.apidl = a4;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
  }
  if ( a3 == 1 )
  {
    v11 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
      v11 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
    if ( !v11 )
      goto LABEL_20;
    v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
      v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
    if ( !v12 )
    {
LABEL_20:
      CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                            (CCommandFolder *)this,
                            (const struct _ITEMID_CHILD *)*a4,
                            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                            &v21);
      if ( CommandFromItemID >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(void *, _QWORD, LPWSTR *))(*(_QWORD *)v21 + 32LL))(v21, 0LL, &pszIconFile);
        CommandFromItemID = v13;
        if ( v13 >= 0 )
        {
          if ( v13 )
          {
            CommandFromItemID = -2147467259;
          }
          else
          {
            v14 = 2;
            if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v21 + 72LL))(v21, v22) >= 0 )
              v14 = ((v22[0] & 0x10) != 0 ? 512 : 1024) | 2;
            CommandFromItemID = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v19);
            if ( CommandFromItemID >= 0 )
            {
              CommandFromItemID = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, v14);
              if ( CommandFromItemID >= 0 )
              {
                v15 = *(_QWORD *)v19;
                v16 = (unsigned int)PathParseIconLocationW(pszIconFile);
                CommandFromItemID = (*(__int64 (__fastcall **)(void *, LPWSTR, __int64))(v15 + 40))(
                                      v19,
                                      pszIconFile,
                                      v16);
                if ( CommandFromItemID >= 0 )
                  CommandFromItemID = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v19)(
                                        v19,
                                        riid,
                                        ppv);
              }
            }
            SafeRelease<IUpdatableItemSet>((__int64 *)&v19);
          }
          CoTaskMemFree(pszIconFile);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  return (unsigned int)CommandFromItemID;
}
