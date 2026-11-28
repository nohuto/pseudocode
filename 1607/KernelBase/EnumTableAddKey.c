/*
 * XREFs of EnumTableAddKey @ 0x180059A94
 * Callers:
 *     EnumTableGetKeyState @ 0x18005A454 (EnumTableGetKeyState.c)
 * Callees:
 *     BaseRegReleaseKeySemantics @ 0x18002AF98 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x18002E460 (BaseRegGetKeySemantics.c)
 *     StateObjectListAdd @ 0x180059CC4 (StateObjectListAdd.c)
 *     EnumStateInit @ 0x180059EA8 (EnumStateInit.c)
 *     EnumTableGetRootState @ 0x180059FD4 (EnumTableGetRootState.c)
 *     StateObjectListFind @ 0x18005A4FC (StateObjectListFind.c)
 *     EnumStateCopy @ 0x18005A748 (EnumStateCopy.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall EnumTableAddKey(__int64 a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *Heap; // rsi
  PVOID v9; // rax
  void *v10; // rdi
  int KeySemantics; // ebx
  __int64 UniqueThread_low; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+34h] [rbp-CCh]
  _DWORD v16[3]; // [rsp+3Ch] [rbp-C4h]
  UNICODE_STRING Source; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v18; // [rsp+58h] [rbp-A8h]
  _BYTE v19[400]; // [rsp+60h] [rbp-A0h] BYREF

  dword_1801F3718 = 1;
  v18 = a4;
  Heap = (_QWORD *)StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( !Heap )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2E8uLL);
    if ( !Heap )
      return 3221225495LL;
    UniqueThread_low = LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
    *Heap = 0LL;
    Heap[1] = 0LL;
    Heap[2] = UniqueThread_low;
    Heap[3] = 0LL;
    EnumStateInit((_DWORD)Heap + 56, 0, 0, 1, 0LL);
    StateObjectListAdd(a1 + 48, Heap);
  }
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2B0uLL);
  v10 = v9;
  if ( !v9 )
    return 3221225495LL;
  memset_0(v9, 0, 0x2B0uLL);
  Source.Length = 0;
  v15 = 0LL;
  *(_QWORD *)&Source.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
  HIWORD(Source.Buffer) = 0;
  memset_0(v19, 0, 0x18AuLL);
  v16[0] = 394;
  *(_QWORD *)&v16[1] = v19;
  v14 = 0;
  KeySemantics = BaseRegGetKeySemantics(a2, &Source, (__int64)&v14);
  if ( KeySemantics < 0
    || (KeySemantics = EnumStateInit((_DWORD)v10, (_DWORD)a2, a3, a3 == 0, (__int64)&v14),
        BaseRegReleaseKeySemantics((__int64)&v14),
        KeySemantics < 0) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  else
  {
    if ( (v14 & 0x10) != 0 && (int)EnumTableGetRootState(a1, a5) >= 0 )
      EnumStateCopy(v10, *a5);
    *v18 = v10;
    StateObjectListAdd(Heap, v10);
    return 0;
  }
  return (unsigned int)KeySemantics;
}
