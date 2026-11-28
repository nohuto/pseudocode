/*
 * XREFs of ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180434398
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180149954 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1802847AC (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1802EF2DC (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180433430 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804336E0 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180464520 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180464E34 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x18049F890 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18049FE40 (-SetString@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegSupport::RSSetTextValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  __int64 v5; // rbx
  int v10; // eax

  v5 = *(_QWORD *)this;
  v10 = lstrlenW(a4);
  return (*(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, int, int, unsigned int))(v5 + 80))(
           this,
           a2,
           a3,
           a4,
           2 * v10 + 2,
           1,
           a5);
}
