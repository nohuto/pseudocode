/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1804098A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D824 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18001E980 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AllowPreviewForItem@@YAHPEAUIShellItem@@@Z @ 0x1803B7C64 (-AllowPreviewForItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1803B7FB8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180409E70 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x18040A5A0 (-_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z.c)
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z @ 0x18040A9A8 (-_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch(CReadingPaneModuleInner **this)
{
  int v1; // esi
  CMarshaledInterface *v3; // rcx
  unsigned int v4; // ebx
  int v5; // r15d
  int v6; // eax
  int v7; // r13d
  int v8; // r12d
  BOOL v9; // ecx
  struct _GUID *v10; // rdx
  unsigned int v12; // [rsp+38h] [rbp-59h]
  struct _GUID v13; // [rsp+40h] [rbp-51h] BYREF
  struct IShellItem *v14; // [rsp+50h] [rbp-41h] BYREF
  int v15; // [rsp+58h] [rbp-39h] BYREF
  BOOL v16[2]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v17[80]; // [rsp+68h] [rbp-29h] BYREF

  v1 = 0;
  v3 = (CMarshaledInterface *)(this + 9);
  v14 = 0LL;
  v4 = -2147467259;
  if ( *(_QWORD *)v3 )
  {
    v5 = 1;
    v6 = CMarshaledInterface::_Unmarshal(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v14, 1);
    v12 = v6;
    if ( v6 < 0 )
    {
      v4 = v6;
      goto LABEL_22;
    }
    CReadingPaneModuleInner::_CollectSqmData(this[11], v14);
    if ( (unsigned int)IsReadingPaneEnabled()
      && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this[11] + 26)) )
    {
      v7 = 1;
      v8 = 0;
      if ( (int)GetPreviewerCLSID(v14, &v13) >= 0 )
      {
        LOBYTE(v8) = (unsigned int)AllowPreviewForItem(v14) == 0;
        goto LABEL_9;
      }
    }
    else
    {
      v8 = 0;
    }
    v7 = 0;
LABEL_9:
    v15 = 39;
    *(_QWORD *)v16 = 0LL;
    v9 = ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))v14->lpVtbl->BindToHandler)(
           v14,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           v16) >= 0
      && (*(int (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, _BYTE *, int *))(**(_QWORD **)v16 + 32LL))(
           *(_QWORD *)v16,
           16LL,
           16LL,
           L"{e357fccd-a995-4576-b01f-234630154e96}",
           v17,
           &v15) >= 0;
    if ( v7 )
    {
      if ( v8 )
      {
        v1 = -2147217659;
        v5 = 2;
LABEL_20:
        CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this[11], v5, 0LL, v1);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v16);
        v4 = v12;
        goto LABEL_22;
      }
      v5 = 4;
      v10 = &v13;
    }
    else
    {
      if ( !v9 )
      {
        v1 = -2147217660;
        goto LABEL_20;
      }
      v5 = 5;
      v10 = (struct _GUID *)&stru_1806986E0;
    }
    CReadingPaneModuleInner::_SetCurrentCLSID(this[11], v10);
    goto LABEL_20;
  }
LABEL_22:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return v4;
}
