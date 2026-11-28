/*
 * XREFs of ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x18034D830
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x18034DC60 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x18034E3E8 (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
 */

CRTFPreviewHandler *__fastcall CRTFPreviewHandler::`scalar deleting destructor'(CRTFPreviewHandler *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  *((_QWORD *)this + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  CRTFPreviewHandler::_Unload(this);
  v2 = (HMODULE)*((_QWORD *)this + 14);
  if ( v2 )
    FreeLibrary(v2);
  SafeRelease<IUnknown>((CPropertyValue **)this + 11);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  CZeroInitNew::operator delete(this);
  return this;
}
