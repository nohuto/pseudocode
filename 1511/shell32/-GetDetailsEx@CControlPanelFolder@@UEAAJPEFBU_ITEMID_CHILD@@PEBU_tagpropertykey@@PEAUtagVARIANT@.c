/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180145200
 * Callers:
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 * Callees:
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1800BF0FC (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800D6610 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1801459AC (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180145EE0 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801460AC (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1801463A4 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1801464C4 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x180146824 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1801478D0 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x180153B24 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r15
  __int64 v10; // rax
  unsigned int v11; // r8d
  __int64 v12; // rax
  HRESULT FullCPLName; // eax
  unsigned __int16 *v14; // rcx
  CControlPanelFolder *v15; // rcx
  unsigned int v16; // r9d
  __int64 v19; // rax
  __int128 v20; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v22; // rax
  PROPERTYKEY *v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  VARIANTARG pvarg; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v30[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[1022]; // [rsp+A2h] [rbp-5Eh] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
    return (unsigned int)TemporaryAppIdForApplet;
  if ( a3->pid != 2 )
    goto LABEL_38;
  v19 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1 )
    v19 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Category.fmtid.Data4;
  if ( v19 )
  {
LABEL_38:
    if ( a3->pid == 17 )
    {
      v22 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1 )
        v22 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_TasksFileUrl.fmtid.Data4;
      if ( !v22 )
      {
        v23 = (PROPERTYKEY *)&PKEY_Software_TasksFileUrl;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v23, 0, a4);
      }
    }
    if ( a3->pid == 5 )
    {
      v10 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1 )
        v10 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_AppId.fmtid.Data4;
      if ( !v10 )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                    (CControlPanelFolder *)(this - 32),
                                    v9,
                                    (PROPERTYKEY *)&PKEY_Software_AppId,
                                    0,
                                    a4);
        if ( TemporaryAppIdForApplet >= 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v15, v9, v30, v16);
        if ( TemporaryAppIdForApplet < 0 )
          return (unsigned int)TemporaryAppIdForApplet;
        v14 = v30;
        return (unsigned int)InitVariantFromString(v14, a4);
      }
    }
    if ( a3->pid == 3 )
    {
      v24 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ControlPanel_EnableInSafeMode;
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ControlPanel_EnableInSafeMode )
        v24 = *(_QWORD *)a3->fmtid.Data4 - 0x747B698E2E2B48B8LL;
      if ( !v24 )
      {
        v23 = (PROPERTYKEY *)&PKEY_ControlPanel_EnableInSafeMode;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v23, 0, a4);
      }
    }
    if ( a3->pid == 18 )
    {
      v25 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1 )
        v25 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ApplicationName.fmtid.Data4;
      if ( !v25 )
      {
        v23 = (PROPERTYKEY *)&PKEY_ApplicationName;
        return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v23, 0, a4);
      }
    }
    v31 = 0;
    memset_0(v32, 0, sizeof(v32));
    if ( a3->pid != 6 )
      goto LABEL_53;
    v12 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
      v12 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Comment.fmtid.Data4;
    if ( v12 )
    {
LABEL_53:
      if ( a3->pid != 10 )
        goto LABEL_59;
      v26 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v26 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( v26 )
      {
LABEL_59:
        if ( a3->pid != 30 )
          goto LABEL_64;
        v27 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1 )
          v27 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingPath.fmtid.Data4;
        if ( v27 )
        {
LABEL_64:
          if ( a3->pid != 4 )
            return (unsigned int)TemporaryAppIdForApplet;
          v28 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ControlPanel_Module;
          if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ControlPanel_Module )
            v28 = *(_QWORD *)a3->fmtid.Data4 - 0x747B698E2E2B48B8LL;
          if ( v28 )
            return (unsigned int)TemporaryAppIdForApplet;
          FullCPLName = CControlPanelFolder::_GetFullCPLName(v9, 0, &v31, 0x200u);
        }
        else
        {
          FullCPLName = DisplayNameOfW(
                          (CControlPanelCategoryFolder *)(this & -(__int64)(this != 32)),
                          a2,
                          0x8000LL,
                          &v31,
                          0x200u);
        }
      }
      else
      {
        TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, &v31, 0x200u);
        if ( !CControlPanelFolder::_IsWowCPL(v9) )
          goto LABEL_16;
        FullCPLName = CPL_ModifyWowDisplayName(&v31, 0x200u);
      }
    }
    else
    {
      FullCPLName = CControlPanelFolder::_GetDescription(v9, &v31, v11);
    }
    TemporaryAppIdForApplet = FullCPLName;
LABEL_16:
    if ( TemporaryAppIdForApplet < 0 )
      return (unsigned int)TemporaryAppIdForApplet;
    v14 = &v31;
    return (unsigned int)InitVariantFromString(v14, a4);
  }
  if ( (int)CControlPanelFolder::_PropertyFromPidl(
              (CControlPanelFolder *)(this - 32),
              v9,
              (PROPERTYKEY *)&PKEY_ControlPanel_Category,
              1,
              a4) < 0 )
  {
    a4->lVal = 0;
    a4->vt = 3;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  TemporaryAppIdForApplet = CPL_CategoryIdArrayFromVariant(a4, &pvarg);
  if ( TemporaryAppIdForApplet >= 0 )
  {
    if ( a4 )
    {
      TemporaryAppIdForApplet = VariantClear(a4);
      if ( TemporaryAppIdForApplet >= 0 )
      {
        v20 = *(_OWORD *)&pvarg.vt;
        TemporaryAppIdForApplet = 0;
        pvarg.vt = 0;
        pRecInfo = pvarg.pRecInfo;
        *(_OWORD *)&a4->vt = v20;
        a4->pRecInfo = pRecInfo;
      }
    }
    else
    {
      TemporaryAppIdForApplet = -2147467261;
    }
  }
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return (unsigned int)TemporaryAppIdForApplet;
}
