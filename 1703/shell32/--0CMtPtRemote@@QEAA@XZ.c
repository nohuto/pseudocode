/*
 * XREFs of ??0CMtPtRemote@@QEAA@XZ @ 0x180407F88
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x180408814 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1804088E4 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

CMtPtRemote *__fastcall CMtPtRemote::CMtPtRemote(CMtPtRemote *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *((_DWORD *)this + 12) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  memset_0((char *)this + 52, 0, 0x208uLL);
  *((_DWORD *)this + 143) = 0;
  *(_QWORD *)this = &CMtPtRemote::`vftable';
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  ++*(_DWORD *)(v3 + 1460);
  return this;
}
