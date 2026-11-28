/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18024E1B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18000EDA0 (SHCreateDataObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x18007FB60 (SHCreateDefaultContextMenu.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180127C60 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1801280E8 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180128310 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x180128928 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x18012894C (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     CreateInfoTipFromItem2 @ 0x180157F40 (CreateInfoTipFromItem2.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803D2538 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ControlExtractIcon_CreateInstance @ 0x18049A888 (ControlExtractIcon_CreateInstance.c)
 */

__int64 __fastcall CControlPanelFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int Description; // ebx
  struct _IDCONTROL *v11; // rax
  const struct _IDCONTROL *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  unsigned int v21; // esi
  IID *v23; // [rsp+20h] [rbp-E0h]
  unsigned int v24[4]; // [rsp+40h] [rbp-C0h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v26[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStart[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v28[560]; // [rsp+6B0h] [rbp+5B0h] BYREF

  *(_QWORD *)v24 = a2;
  Description = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    v11 = CControlPanelFolder::_IsValid(*a4);
    a2 = *(HWND *)v24;
    v12 = v11;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
      v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
    if ( !v13 )
      goto LABEL_36;
    v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
      v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
    if ( v14 )
    {
      v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( !v15 )
      {
        pdcm.hwnd = a2;
        if ( this == 32 )
          pdcm.pcmcb = 0LL;
        else
          pdcm.pcmcb = (IContextMenuCB *)(this + 24);
        pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
        pdcm.cidl = a3;
        pdcm.apidl = (LPCITEMIDLIST *)a4;
        return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
      v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
        v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
      if ( !v17 )
        return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(this + 72), a3, (LPCITEMIDLIST *)a4, 0LL, riid, ppv);
      v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
        v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
      if ( v18 )
      {
        v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IEnumAssocHandlers.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IEnumAssocHandlers.Data1 )
          v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IEnumAssocHandlers.Data4;
        if ( v19 )
        {
          return (unsigned int)-2147467262;
        }
        else
        {
          v20 = DirectUI::HAllocAndZero((DirectUI *)0x10);
          if ( v20 )
          {
            v20[1] = 1LL;
            *v20 = &CControlPanelEnumHandlers::`vftable';
          }
          else
          {
            v20 = 0LL;
          }
          *ppv = v20;
          return v20 == 0LL ? 0x8007000E : 0;
        }
      }
      else
      {
        Description = CControlPanelFolder::_GetDescription(v12, pszStart);
        if ( Description >= 0 )
          return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, (LONGLONG)pszStart, riid, ppv);
      }
    }
    else
    {
LABEL_36:
      Description = CControlPanelFolder::GetModuleMapped(v12, 0, pszStart, (__int64)a4, v24, v26, 0x104u);
      if ( Description >= 0 )
      {
        if ( !v26[0] )
          Description = CControlPanelFolder::GetDisplayName(v12, v26);
        if ( Description >= 0 )
        {
          v21 = v24[0];
          if ( !v24[0] && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
            v21 = -1;
          LODWORD(v23) = v21;
          Description = StringCchPrintfW(v28, 554LL, L"%s,%d,%s", pszStart, v23, v26);
          if ( Description >= 0 )
          {
            if ( StrChrW(pszStart, 0x2Cu) )
              Description = -2147024809;
            if ( Description >= 0 )
            {
              CControlPanelFolder::_IsWowCPL(v12);
              return (unsigned int)ControlExtractIcon_CreateInstance(v28, (__int64)ppv);
            }
          }
        }
      }
    }
  }
  return (unsigned int)Description;
}
