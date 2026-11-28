/*
 * XREFs of ??_GCEnumExtract@@QEAAPEAXI@Z @ 0x180485D6C
 * Callers:
 *     ??$DPA_DeleteCB@VCEnumExtract@@@@YAHPEAVCEnumExtract@@PEAX@Z @ 0x180485CA0 (--$DPA_DeleteCB@VCEnumExtract@@@@YAHPEAVCEnumExtract@@PEAX@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180487078 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CEnumExtract *__fastcall CEnumExtract::`scalar deleting destructor'(CEnumExtract *this)
{
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this);
  CZeroInitNew::operator delete(this);
  return this;
}
