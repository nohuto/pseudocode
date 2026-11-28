/*
 * XREFs of ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180124AF0
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CE30 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800B807C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1801286B0 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180178080 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180178300 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1804223B0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180424DC0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x18009B5B0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18009B710 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x18009B920 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180124CAC (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GIT_RegisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  __int64 (__fastcall *v7)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int *); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, __int64, unsigned int, unsigned int); // rax
  int updated; // eax
  void (*v11)(void); // rax
  CBrowserProgressAggregatorConnector *v13; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, (void **)&v13);
  if ( v6 >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int *))(*(_QWORD *)v13 + 24LL);
    if ( v7 == CBrowserProgressAggregatorConnector::Register )
      v8 = CBrowserProgressAggregatorConnector::Register(v13, a2, a3);
    else
      v8 = v7(v13, a2, a3);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( a3 )
        v5 = *a3;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int, unsigned int))(*(_QWORD *)v13 + 48LL);
      if ( v9 == CBrowserProgressAggregatorConnector::UpdateState )
        updated = CBrowserProgressAggregatorConnector::UpdateState((__int64)v13, (__int64)a2, v5, 1u);
      else
        updated = v9((__int64)v13, (__int64)a2, v5, 1u);
      v6 = updated;
    }
    v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v11 == (char *)CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v13);
    else
      v11();
  }
  return (unsigned int)v6;
}
