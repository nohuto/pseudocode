/*
 * XREFs of ??0CMtPtLocal@@QEAA@XZ @ 0x1801498B4
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180149954 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18037C118 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x18037C1A8 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 * Callees:
 *     <none>
 */

CMtPtLocal *__fastcall CMtPtLocal::CMtPtLocal(CMtPtLocal *this)
{
  __int64 v2; // rax

  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 12) = 1;
  *(_QWORD *)this = &CMtPtLocal::`vftable';
  *((_DWORD *)this + 148) = 0;
  *((_QWORD *)this + 72) = 0LL;
  v2 = Global_WindowsStorage_Untyped_MountPoint(0LL);
  ++*(_DWORD *)(v2 + 1456);
  return this;
}
