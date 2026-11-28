/*
 * XREFs of ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180124BD8
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CE30 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800B7F38 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1801286B0 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180178080 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180178300 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1804223B0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180424DC0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x18009B5B0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x18009B8B0 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x18009B920 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180124CAC (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GIT_UnregisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int a3)
{
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, __int64, unsigned int, unsigned int); // rax
  __int64 (__fastcall *v7)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int); // rax
  int v8; // eax
  void (*v9)(void); // rax
  CBrowserProgressAggregatorConnector *v11; // [rsp+30h] [rbp-28h] BYREF

  v5 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, (void **)&v11);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int, unsigned int))(*(_QWORD *)v11 + 48LL);
    if ( v6 == CBrowserProgressAggregatorConnector::UpdateState )
      CBrowserProgressAggregatorConnector::UpdateState((__int64)v11, (__int64)a2, a3, 2u);
    else
      v6((__int64)v11, (__int64)a2, a3, 2u);
    v7 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int))(*(_QWORD *)v11 + 32LL);
    if ( v7 == CBrowserProgressAggregatorConnector::Unregister )
      v8 = CBrowserProgressAggregatorConnector::Unregister(v11, a2, a3);
    else
      v8 = v7(v11, a2, a3);
    v5 = v8;
    v9 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
    if ( (char *)v9 == (char *)CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v11);
    else
      v9();
  }
  return (unsigned int)v5;
}
