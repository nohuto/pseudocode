/*
 * XREFs of ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x180003A08
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000353C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CreateStateLock @ 0x1800039C0 (CreateStateLock.c)
 * Callees:
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180003A90 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::Create(void *a1, struct _HSTATE_LOCK **a2)
{
  int v3; // eax
  unsigned int v4; // edi
  struct _HSTATE_LOCK *Heap; // rax
  unsigned __int16 *v6; // rbx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  v3 = StateLock::BuildFilename(a1, &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x69,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)(unsigned int)v3,
      v8);
    v6 = v10;
  }
  else
  {
    Heap = (struct _HSTATE_LOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    v6 = v10;
    if ( Heap )
    {
      *(_QWORD *)Heap = v10;
      *((_QWORD *)Heap + 1) = 0LL;
      v6 = 0LL;
      *a2 = Heap;
      v4 = 0;
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
        (const char *)0x8007000ELL,
        v8);
    }
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
  return v4;
}
