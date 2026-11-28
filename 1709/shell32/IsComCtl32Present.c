/*
 * XREFs of IsComCtl32Present @ 0x18010B2CC
 * Callers:
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18000577C (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18000834C (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x18029EC6C (--0COperationStatusService@@AEAA@XZ.c)
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803E14FC (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803E15A4 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1803E4D80 (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010BAE0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805F03C8 == 1 )
    return 1;
  if ( dword_1805F03C8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1805F03C8 = 2 - (v1 != 0);
  return result;
}
