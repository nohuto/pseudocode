/*
 * XREFs of ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040454
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 * Callees:
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(void **this)
{
  LPCRITICAL_SECTION v1; // rbx

  Microsoft::Diagnostics::CSystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    this[4],
    0);
  v1 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection + 3);
  if ( !LOBYTE(v1[5].OwningThread) )
  {
    v1[5].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)GetTickCount64();
    LOBYTE(v1[5].OwningThread) = 1;
  }
  LeaveCriticalSection(v1 + 3);
}
