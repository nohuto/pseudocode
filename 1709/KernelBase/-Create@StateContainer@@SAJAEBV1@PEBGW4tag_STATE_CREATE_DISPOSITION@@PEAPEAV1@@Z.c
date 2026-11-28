/*
 * XREFs of ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180051C24
 * Callers:
 *     _lambda_b1e4315fbb2c8fa30ed56f6a9920c417_::operator() @ 0x180051B84 (_lambda_b1e4315fbb2c8fa30ed56f6a9920c417_--operator().c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18003A9A8 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18003A9E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateContainer::Create(__int64 a1, const unsigned __int16 *a2, int a3, __int64 *a4)
{
  _DWORD *Heap; // rax
  __int64 v9; // rdi
  HKEY *v10; // rbx
  int ContainerKey; // eax
  unsigned int v12; // esi
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v9 = (__int64)Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    Heap[2] = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (HKEY *)v9;
  if ( v9 )
  {
    ContainerKey = StateContainer::CreateContainerKey(v9, *(HKEY *)a1, a2, *(_DWORD *)(a1 + 8), a3);
    v12 = ContainerKey;
    if ( ContainerKey < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6A,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)ContainerKey,
        v15);
    }
    else
    {
      v10 = 0LL;
      *a4 = v9;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      v14);
  }
  if ( v10 )
    StateContainer::`scalar deleting destructor'(v10);
  return v12;
}
