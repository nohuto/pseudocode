/*
 * XREFs of EnumTableAddKey @ 0x18007ADEC
 * Callers:
 *     EnumTableGetKeyState @ 0x18007BA64 (EnumTableGetKeyState.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x18003C980 (BaseRegGetKeySemantics.c)
 *     StateObjectListAdd @ 0x18007AFFC (StateObjectListAdd.c)
 *     BaseRegReleaseKeySemantics @ 0x18007B01C (BaseRegReleaseKeySemantics.c)
 *     EnumStateInit @ 0x18007B438 (EnumStateInit.c)
 *     EnumTableGetRootState @ 0x18007B590 (EnumTableGetRootState.c)
 *     StateObjectListFind @ 0x18007BB08 (StateObjectListFind.c)
 *     EnumStateCopy @ 0x18007BD20 (EnumStateCopy.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall EnumTableAddKey(__int64 a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *Heap; // rdi
  PVOID v9; // rax
  void *v10; // rbx
  int KeySemantics; // esi
  __int64 UniqueThread_low; // rcx
  _QWORD v14[3]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[400]; // [rsp+60h] [rbp-A0h] BYREF

  v15 = a4;
  dword_18021A900 = 1;
  Heap = (_QWORD *)StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( !Heap )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2E8uLL);
    if ( !Heap )
      return 3221225495LL;
    UniqueThread_low = LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
    *Heap = 0LL;
    Heap[1] = 0LL;
    Heap[3] = 0LL;
    Heap[2] = UniqueThread_low;
    EnumStateInit((_DWORD)Heap + 56, 0, 0, 1, 0LL);
    StateObjectListAdd(a1 + 48, Heap);
  }
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2B0uLL);
  v10 = v9;
  if ( !v9 )
    return 3221225495LL;
  memset_0(v9, 0, 0x2B0uLL);
  v14[1] = 0x18A00000000LL;
  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  memset_0(v17, 0, 0x18AuLL);
  v14[0] = 0LL;
  v14[2] = v17;
  KeySemantics = BaseRegGetKeySemantics(a2, &Source, (__int64)v14);
  if ( KeySemantics < 0
    || (KeySemantics = EnumStateInit((_DWORD)v10, (_DWORD)a2, a3, a3 == 0, (__int64)v14),
        BaseRegReleaseKeySemantics(v14),
        KeySemantics < 0) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  else
  {
    if ( (v14[0] & 0x10) != 0 && (int)EnumTableGetRootState(a1, a5) >= 0 )
      EnumStateCopy(v10, *a5);
    *v15 = v10;
    StateObjectListAdd(Heap, v10);
    return 0;
  }
  return (unsigned int)KeySemantics;
}
