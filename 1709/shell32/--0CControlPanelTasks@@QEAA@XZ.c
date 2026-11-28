/*
 * XREFs of ??0CControlPanelTasks@@QEAA@XZ @ 0x1800E31EC
 * Callers:
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1800E8BEC (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x180312C3C (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BF9D4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

CControlPanelTasks *__fastcall CControlPanelTasks::CControlPanelTasks(CControlPanelTasks *this)
{
  *(_QWORD *)this = 0LL;
  `vector constructor iterator'(
    (CControlPanelTasks *)((char *)this + 8),
    8LL,
    12LL,
    (PiiSafeKnownFolder *(__fastcall *)(PiiSafeKnownFolder *__hidden))CDSA<MENUIDMAP>::`default constructor closure');
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 1;
  *((_BYTE *)this + 168) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  return this;
}
