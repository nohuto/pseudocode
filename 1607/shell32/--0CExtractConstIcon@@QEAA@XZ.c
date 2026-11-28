/*
 * XREFs of ??0CExtractConstIcon@@QEAA@XZ @ 0x1804EFF20
 * Callers:
 *     CExtractConstIcon_CreateInstance @ 0x1804F06B0 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     <none>
 */

CExtractConstIcon *__fastcall CExtractConstIcon::CExtractConstIcon(CExtractConstIcon *this)
{
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 139) = 0LL;
  *(_QWORD *)this = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  *((_QWORD *)this + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  *((_DWORD *)this + 12) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 28);
  return this;
}
