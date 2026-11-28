/*
 * XREFs of ??1CPFDropTarget@@EEAA@XZ @ 0x1802974CC
 * Callers:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180297780 (--_ECPFDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CPFDropTarget::~CPFDropTarget(CPFDropTarget *this)
{
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
}
