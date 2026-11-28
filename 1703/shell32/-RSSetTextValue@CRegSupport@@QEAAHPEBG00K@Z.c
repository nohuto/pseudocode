/*
 * XREFs of ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C0024
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180029A78 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x180235F20 (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803275B0 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x1803BF030 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803BF294 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D1664 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180408730 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180408FE0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x180417A10 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x180417FB0 (-SetString@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
