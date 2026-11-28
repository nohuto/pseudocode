/*
 * XREFs of ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x180210EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180008A98 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EA9F8 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMockSuggestionsTask::InternalResumeRT(CMockSuggestionsTask *this)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rsi
  int v4; // r14d
  bool v5; // cf
  __int64 v6; // rax
  __int64 v7; // r8
  IStream *v8; // rcx
  struct IUnknown *v9; // rdx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  void *v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF

  Sleep(*((_DWORD *)this + 18));
  v12 = 0LL;
  v3 = 0LL;
  v4 = CEnumerableObjectCollection::CreateInstance(4, v2, &v12);
  if ( !*((_QWORD *)this + 11) )
  {
LABEL_6:
    if ( v4 < 0 )
      goto LABEL_16;
    ppv = 0LL;
    v8 = (IStream *)*((_QWORD *)this + 16);
    if ( v8 )
    {
      CoGetInterfaceAndReleaseStream(v8, &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8, &ppv);
      *((_QWORD *)this + 16) = 0LL;
    }
    else
    {
      v9 = (struct IUnknown *)*((_QWORD *)this + 17);
      if ( !v9 )
        goto LABEL_12;
      ATL::AtlComPtrAssign((struct IUnknown **)&ppv, v9);
      v4 = 0;
    }
    if ( ppv )
    {
LABEL_13:
      if ( v4 >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v13, (__int64)v12);
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          *((_QWORD *)this + 14),
          *((_QWORD *)this + 15),
          v13,
          (char *)this + 144);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
      goto LABEL_16;
    }
LABEL_12:
    v4 = -2147467259;
    goto LABEL_13;
  }
  while ( v4 >= 0 )
  {
    v5 = memcmp_0((char *)this + 144, &TOID_SearchHistoryResults, 0x10uLL) != 0;
    v6 = *((_QWORD *)this + 10);
    ppv = 0LL;
    v4 = CProviderTypeAheadResult::CreateInstance(*(_QWORD *)(v6 + 8 * v3), v5 ? 4 : 2, v7, &ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v12 + 40LL))(v12, ppv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
    if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 11) )
      goto LABEL_6;
  }
LABEL_16:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v12);
  return (unsigned int)v4;
}
