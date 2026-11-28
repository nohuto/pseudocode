/*
 * XREFs of GIT_UnregisterProgress @ 0x180127F4C
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180088268 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x180146B00 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180402540 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1804040E0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180407BE0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180409AA0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180409BA0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800B6E80 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x1800B6EF0 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800B7100 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UnMarshalFromGIT @ 0x180128030 (UnMarshalFromGIT.c)
 */

__int64 __fastcall GIT_UnregisterProgress(__int64 a1, const struct _GUID *a2, unsigned int a3)
{
  int v5; // esi
  __int64 (__fastcall *v6)(__int64, const struct _GUID *, unsigned int, int); // rdi
  __int64 (__fastcall *v7)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int); // rdi
  int v8; // eax
  __int64 (__fastcall *v9)(CBrowserProgressAggregatorConnector *); // rdi
  CBrowserProgressAggregatorConnector *v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v11);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned int, int))(*(_QWORD *)v11 + 48LL);
    if ( v6 == CBrowserProgressAggregatorConnector::UpdateState )
      CBrowserProgressAggregatorConnector::UpdateState((__int64)v11, a2, a3, 2);
    else
      v6((__int64)v11, a2, a3, 2);
    v7 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int))(*(_QWORD *)v11 + 32LL);
    if ( v7 == CBrowserProgressAggregatorConnector::Unregister )
      v8 = CBrowserProgressAggregatorConnector::Unregister(v11, a2, a3);
    else
      v8 = v7(v11, a2, a3);
    v5 = v8;
    v9 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *))(*(_QWORD *)v11 + 16LL);
    if ( v9 == CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v11);
    else
      v9(v11);
  }
  return (unsigned int)v5;
}
