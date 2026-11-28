/*
 * XREFs of ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1803E4D80
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x1803E5DE0 (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180011A5C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BF9D4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     IsComCtl32Present @ 0x18010B2CC (IsComCtl32Present.c)
 */

IndividualConflictsDialogHWNDElement *__fastcall IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  char v2; // al

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 66) = -2147024875;
  *((_DWORD *)this + 67) = 2;
  *((_DWORD *)this + 68) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 66) = CDUIResourceManager::InitThread((__int64)&g_resmgrIndividualConflictsDialogDUI, 2u);
  DirectUI::HWNDElement::HWNDElement(this);
  *((_DWORD *)this + 62) = -2147024875;
  *((_QWORD *)this + 32) = 0LL;
  *(_QWORD *)this = &IndividualConflictsDialogHWNDElement::`vftable';
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  `vector constructor iterator'(
    (IndividualConflictsDialogHWNDElement *)((char *)this + 520),
    24LL,
    2LL,
    (PiiSafeKnownFolder *(__fastcall *)(PiiSafeKnownFolder *__hidden))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  `vector constructor iterator'(
    (IndividualConflictsDialogHWNDElement *)((char *)this + 568),
    56LL,
    2LL,
    CMappingData::CMappingData);
  return this;
}
