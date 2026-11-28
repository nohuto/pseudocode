/*
 * XREFs of ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x180402EB4
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18040236C (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::_Initialize(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct SELECTION_DEVIRTUALIZATION_PARAMS *a2)
{
  __int64 v4; // rdi

  *((_DWORD *)this + 23) = *(_DWORD *)a2;
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 5);
  *((_DWORD *)this + 29) = *((_DWORD *)a2 + 14);
  v4 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 15) = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return CMarshaledInterface::Marshal(
           (__int64)this + 72,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           *((_QWORD *)a2 + 6),
           1);
}
