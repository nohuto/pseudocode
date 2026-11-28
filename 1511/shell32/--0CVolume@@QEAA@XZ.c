/*
 * XREFs of ??0CVolume@@QEAA@XZ @ 0x18014A71C
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x18014A140 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x18037C290 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     <none>
 */

CVolume *__fastcall CVolume::CVolume(CVolume *this)
{
  __int64 v2; // rax

  *((_DWORD *)this + 46) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v2 = Global_WindowsStorage_Untyped_MountPoint(this);
  ++*(_DWORD *)(v2 + 1464);
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  return this;
}
