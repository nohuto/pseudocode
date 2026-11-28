/*
 * XREFs of EnumTableAddKey @ 0x180055604
 * Callers:
 *     EnumTableGetKeyState @ 0x180056050 (EnumTableGetKeyState.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     StateObjectListAdd @ 0x180055838 (StateObjectListAdd.c)
 *     BaseRegReleaseKeySemantics @ 0x180055860 (BaseRegReleaseKeySemantics.c)
 *     EnumStateInit @ 0x180055A40 (EnumStateInit.c)
 *     EnumTableGetRootState @ 0x180055B6C (EnumTableGetRootState.c)
 *     StateObjectListFind @ 0x1800560FC (StateObjectListFind.c)
 *     EnumStateCopy @ 0x180056328 (EnumStateCopy.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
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
  char v19; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[399]; // [rsp+61h] [rbp-9Fh] BYREF

  dword_1801C2658 = 1;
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
  v19 = 0;
  v15 = 0LL;
  *(_QWORD *)&Source.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
  HIWORD(Source.Buffer) = 0;
  memset_0(v20, 0, 0x189uLL);
  v16[0] = 394;
  *(_QWORD *)&v16[1] = &v19;
  v14 = 0;
  KeySemantics = BaseRegGetKeySemantics(a2, &Source, (__int64)&v14);
  if ( KeySemantics < 0
    || (KeySemantics = EnumStateInit((_DWORD)v10, (_DWORD)a2, a3, a3 == 0, (__int64)&v14),
        BaseRegReleaseKeySemantics(&v14),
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
