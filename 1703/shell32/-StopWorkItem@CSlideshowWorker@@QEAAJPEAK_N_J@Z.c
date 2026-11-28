/*
 * XREFs of ?StopWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BED20
 * Callers:
 *     <none>
 * Callees:
 *     Template_zqqq @ 0x1804C01A8 (Template_zqqq.c)
 */

__int64 __fastcall CSlideshowWorker::StopWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  *a2 = 0;
  *((_BYTE *)this + 592) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zqqq((_DWORD)this, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::StopWorkItem", 0, *a2, a3);
  return 0LL;
}
