/*
 * XREFs of ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x180470440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180006068 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180470BE4 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

__int64 __fastcall CMockSuggestionsTask::InternalResumeRT(CMockSuggestionsTask *this)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // rax
  bool v8; // zf
  __int64 v9; // rax
  IStream *v10; // rcx
  struct IUnknown *v11; // rdx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  void *v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  Sleep(*((_DWORD *)this + 18));
  v14 = 0LL;
  v4 = 0LL;
  v5 = CEnumerableObjectCollection::CreateInstance(v3, v2, &v14);
  if ( !*((_QWORD *)this + 11) )
  {
LABEL_8:
    if ( v5 < 0 )
      goto LABEL_18;
    ppv = 0LL;
    v10 = (IStream *)*((_QWORD *)this + 16);
    if ( v10 )
    {
      CoGetInterfaceAndReleaseStream(v10, &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8, &ppv);
      *((_QWORD *)this + 16) = 0LL;
    }
    else
    {
      v11 = (struct IUnknown *)*((_QWORD *)this + 17);
      if ( !v11 )
        goto LABEL_14;
      ATL::AtlComPtrAssign((struct IUnknown **)&ppv, v11);
      v5 = 0;
    }
    if ( ppv )
    {
LABEL_15:
      if ( v5 >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v15, (__int64)v14);
        (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          *((_QWORD *)this + 14),
          *((_QWORD *)this + 15),
          v15,
          (char *)this + 144);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
      goto LABEL_18;
    }
LABEL_14:
    v5 = -2147467259;
    goto LABEL_15;
  }
  while ( v5 >= 0 )
  {
    v7 = *((_QWORD *)this + 18) - TOID_SearchHistoryResults;
    if ( !v7 )
      v7 = *((_QWORD *)this + 19) - *((_QWORD *)&TOID_SearchHistoryResults + 1);
    v8 = v7 == 0;
    v9 = *((_QWORD *)this + 10);
    ppv = 0LL;
    v5 = CProviderTypeAheadResult::CreateInstance(*(_QWORD *)(v9 + 8 * v4), 2 * (unsigned int)!v8 + 2, v6, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v14 + 40LL))(v14, ppv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 11) )
      goto LABEL_8;
  }
LABEL_18:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
  return (unsigned int)v5;
}
