/*
 * XREFs of MakeCPHashNode @ 0x18001DC7C
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x18001DBD0 (SetupAnsiOemCodeHashNodes.c)
 *     GetCPHashNode @ 0x180035E80 (GetCPHashNode.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MakeCPHashNode(int a1, _WORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  _QWORD *Heap; // rax
  _QWORD *v10; // r10
  __int64 v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  _WORD *v14; // rax
  __int64 v16; // rax

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
  v10 = Heap;
  if ( !Heap )
    return 14LL;
  *(_DWORD *)Heap = a1;
  if ( a4 )
  {
    Heap[8] = a5;
    Heap[1] = a4;
  }
  else
  {
    v11 = (unsigned __int16)*a2;
    v12 = *a2 + a2[v11];
    Heap[2] = a2 + 1;
    v13 = (__int64)&a2[v11 + 1];
    v10[3] = v13;
    if ( *(_WORD *)(v13 + 512) )
    {
      v16 = v13 + 514;
      v10[4] = v16;
      v14 = (_WORD *)(v16 + 512);
    }
    else
    {
      v14 = (_WORD *)(v13 + 514);
    }
    v10[5] = v14;
    if ( *v14 )
      v10[6] = v14 + 1;
    v10[7] = &a2[v12 + 1];
  }
  *a3 = v10;
  return 0LL;
}
