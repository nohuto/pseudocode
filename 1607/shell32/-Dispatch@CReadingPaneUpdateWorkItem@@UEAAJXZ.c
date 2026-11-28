/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801783F0
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x18011D820 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x1800D2750 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180118590 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18011B76C (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x180177B00 (-_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180178680 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x1803BA118 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1803BA4B8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z @ 0x1804268D4 (-_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch(LPVOID **this)
{
  int v1; // ebx
  CMarshaledInterface *v3; // rcx
  int v4; // r13d
  int v5; // esi
  bool v6; // r15
  int v7; // r14d
  int v8; // r12d
  __int64 (__fastcall *v9)(CAssocArray *, char, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *); // rax
  int String; // eax
  struct _GUID *v12; // rdx
  struct _GUID v13; // [rsp+48h] [rbp-59h] BYREF
  struct IShellItem *v14; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-41h] BYREF
  CAssocArray *v16[2]; // [rsp+68h] [rbp-39h] BYREF
  unsigned __int16 v17[40]; // [rsp+78h] [rbp-29h] BYREF

  v1 = 0;
  v3 = (CMarshaledInterface *)(this + 9);
  v14 = 0LL;
  v4 = -2147467259;
  if ( *(_QWORD *)v3 )
  {
    v5 = 1;
    v4 = CMarshaledInterface::_Unmarshal(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v14, 1);
    if ( v4 >= 0 )
    {
      CReadingPaneModuleInner::_CollectSqmData(this[11], v14);
      if ( (unsigned int)IsReadingPaneEnabled() && (unsigned int)IsReadingPaneVisible((struct IUnknown *)this[11][26]) )
      {
        v7 = 1;
        v6 = 0;
        if ( (int)GetPreviewerCLSID(v14, &v13) >= 0 )
        {
          v6 = !AllowPreviewForItem(v14);
LABEL_7:
          v15 = 39;
          v16[0] = 0LL;
          v8 = 0;
          if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, CAssocArray **))v14->lpVtbl->BindToHandler)(
                 v14,
                 0LL,
                 &BHID_AssociationArray,
                 &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                 v16) >= 0 )
          {
            v9 = *(__int64 (__fastcall **)(CAssocArray *, char, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *))(*(_QWORD *)v16[0] + 32LL);
            if ( v9 == CAssocArray::GetString )
              String = CAssocArray::GetString(
                         v16[0],
                         16,
                         ASSOCSTR_SHELLEXTENSION,
                         L"{e357fccd-a995-4576-b01f-234630154e96}",
                         v17,
                         &v15);
            else
              String = v9(v16[0], 16, ASSOCSTR_SHELLEXTENSION, L"{e357fccd-a995-4576-b01f-234630154e96}", v17, &v15);
            LOBYTE(v8) = String >= 0;
          }
          if ( v7 )
          {
            if ( v6 )
            {
              v5 = 2;
              v1 = -2147217659;
              goto LABEL_14;
            }
            v5 = 4;
            v12 = &v13;
          }
          else
          {
            if ( !v8 )
            {
              v1 = -2147217660;
LABEL_14:
              CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this[11], v5, 0LL, v1);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v16);
              goto LABEL_15;
            }
            v5 = 5;
            v12 = (struct _GUID *)&stru_18060AEC8;
          }
          CReadingPaneModuleInner::_SetCurrentCLSID((CReadingPaneModuleInner *)this[11], v12);
          goto LABEL_14;
        }
      }
      else
      {
        v6 = 0;
      }
      v7 = 0;
      goto LABEL_7;
    }
  }
LABEL_15:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return (unsigned int)v4;
}
