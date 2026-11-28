/*
 * XREFs of ??0CMtPtRemote@@QEAA@XZ @ 0x180463C50
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x180464650 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x180464720 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

CMtPtRemote *__fastcall CMtPtRemote::CMtPtRemote(CMtPtRemote *this)
{
  __int64 v2; // rax

  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *(_QWORD *)this = &CMtPtRemote::`vftable';
  *((_DWORD *)this + 12) = 1;
  v2 = Global_WindowsStorage_Untyped_MountPoint(this);
  ++*(_DWORD *)(v2 + 1460);
  return this;
}
