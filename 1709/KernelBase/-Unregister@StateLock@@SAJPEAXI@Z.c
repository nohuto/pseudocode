/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000353C
 * Callers:
 *     UnregisterStateLock @ 0x180003500 (UnregisterStateLock.c)
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800036C0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x180003A08 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::Unregister(void *a1, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rdi
  int v6; // eax
  PVOID *v7; // rdi
  char *v8; // rcx
  char *v10; // rcx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  v3 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)(unsigned int)v3,
      v11);
    return v4;
  }
  v5 = P;
  v6 = StateLock::Acquire((StateLock *)P, 3u, a2);
  v4 = v6;
  if ( v6 == -2147024894 )
    goto LABEL_3;
  if ( v6 >= 0 )
  {
    v10 = (char *)v5[1];
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v10);
    v5[1] = 0LL;
LABEL_3:
    v4 = 0;
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x5A,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
    (const char *)(unsigned int)v6,
    v11);
LABEL_4:
  v7 = (PVOID *)P;
  if ( P )
  {
    v8 = (char *)*((_QWORD *)P + 1);
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return v4;
}
