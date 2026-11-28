/*
 * XREFs of GIT_RegisterProgress @ 0x180127E60
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180088208 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x180146B00 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180402540 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1804040E0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180407BE0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180409AA0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180409BA0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800B6E80 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800B7090 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800B7100 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UnMarshalFromGIT @ 0x180128030 (UnMarshalFromGIT.c)
 */

__int64 __fastcall GIT_RegisterProgress(__int64 a1, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  __int64 (__fastcall *v7)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int *); // rbp
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, const struct _GUID *, unsigned int, int); // rsi
  int updated; // eax
  __int64 (__fastcall *v11)(CBrowserProgressAggregatorConnector *); // rsi
  CBrowserProgressAggregatorConnector *v13; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v13);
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
      v9 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned int, int))(*(_QWORD *)v13 + 48LL);
      if ( v9 == CBrowserProgressAggregatorConnector::UpdateState )
        updated = CBrowserProgressAggregatorConnector::UpdateState((__int64)v13, a2, v5, 1);
      else
        updated = v9((__int64)v13, a2, v5, 1);
      v6 = updated;
    }
    v11 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *))(*(_QWORD *)v13 + 16LL);
    if ( v11 == CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v13);
    else
      v11(v13);
  }
  return (unsigned int)v6;
}
