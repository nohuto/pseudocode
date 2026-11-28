/*
 * XREFs of ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x1804EFB80
 * Callers:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1804F0020 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CExtractConstIcon *__fastcall CExtractConstIcon::`scalar deleting destructor'(CExtractConstIcon *this)
{
  *(_QWORD *)this = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  *((_QWORD *)this + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  CoTaskMemFree(*((LPVOID *)this + 138));
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 139);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 28);
  CZeroInitNew::operator delete(this);
  return this;
}
