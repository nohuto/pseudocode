/*
 * XREFs of ??1StateSpace@@QEAA@XZ @ 0x18002DB24
 * Callers:
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x18002DF7C (--_GStateSpace@@QEAAPEAXI@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall StateSpace::~StateSpace(StateSpace *this)
{
  void *v2; // rcx
  void *v3; // r8
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  void *v7; // r8
  void *v8; // r8
  void *v9; // r8
  void *v10; // r8
  void *v11; // r8
  HKEY v12; // rcx
  HKEY v13; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    Common::GlobalHeap::Free(v2);
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  v5 = (void *)*((_QWORD *)this + 11);
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  v6 = (void *)*((_QWORD *)this + 13);
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  v7 = (void *)*((_QWORD *)this + 15);
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  v8 = (void *)*((_QWORD *)this + 17);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  v9 = (void *)*((_QWORD *)this + 2);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  v10 = (void *)*((_QWORD *)this + 3);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v11 = (void *)*((_QWORD *)this + 5);
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  v12 = (HKEY)*((_QWORD *)this + 19);
  if ( v12 )
    RegCloseKey(v12);
  v13 = (HKEY)*((_QWORD *)this + 20);
  if ( v13 )
    RegCloseKey(v13);
}
