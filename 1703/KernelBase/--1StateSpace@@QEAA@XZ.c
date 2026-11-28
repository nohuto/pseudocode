/*
 * XREFs of ??1StateSpace@@QEAA@XZ @ 0x1800158B8
 * Callers:
 *     CloseState @ 0x180015290 (CloseState.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x180015DFC (--_GStateSpace@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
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
  void *v12; // r8
  HKEY v13; // rcx
  HKEY v14; // rcx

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
  v9 = (void *)*((_QWORD *)this + 19);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  v10 = (void *)*((_QWORD *)this + 2);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v11 = (void *)*((_QWORD *)this + 3);
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  v12 = (void *)*((_QWORD *)this + 5);
  if ( v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  v13 = (HKEY)*((_QWORD *)this + 21);
  if ( v13 )
    RegCloseKey(v13);
  v14 = (HKEY)*((_QWORD *)this + 22);
  if ( v14 )
    RegCloseKey(v14);
}
