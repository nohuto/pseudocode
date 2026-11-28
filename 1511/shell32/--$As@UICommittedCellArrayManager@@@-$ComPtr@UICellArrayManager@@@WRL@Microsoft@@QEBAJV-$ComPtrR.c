/*
 * XREFs of ??$As@UICommittedCellArrayManager@@@?$ComPtr@UICellArrayManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICommittedCellArrayManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805C0340
 * Callers:
 *     ?GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1805C15D0 (-GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ??1AutoIgnoredItem@@QEAA@XZ @ 0x1805CABE0 (--1AutoIgnoredItem@@QEAA@XZ.c)
 *     ?SetIgnoredItem@AutoIgnoredItem@@QEAAJPEAUICellArrayManager@@AEBU_GUID@@W4AutoIgnoredItemArray@@@Z @ 0x1805CBE50 (-SetIgnoredItem@AutoIgnoredItem@@QEAAJPEAUICellArrayManager@@AEBU_GUID@@W4AutoIgnoredItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICellArrayManager>::As<ICommittedCellArrayManager>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_48aa14a7_b0e2_4a6e_8a9e_55e8c7a00533,
           a2);
}
