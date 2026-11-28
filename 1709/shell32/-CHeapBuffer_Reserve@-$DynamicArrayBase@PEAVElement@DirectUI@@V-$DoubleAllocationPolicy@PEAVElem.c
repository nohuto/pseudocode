/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x180414630
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1804146F8 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18007C88C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v2; // ebp
  unsigned __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v8; // r14
  unsigned int v9; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v11; // rax
  LPVOID v13; // rax

  v2 = 0;
  if ( a2 > *(_DWORD *)(a1 + 16) )
  {
    v4 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v4 > 0xFFFFFFFF || (v5 = 2 * *(_DWORD *)(a1 + 16), (unsigned int)v4 < a2) )
      v5 = a2;
    v6 = 0xFFFFFFFFLL;
    v7 = 8LL * v5;
    if ( v7 <= 0xFFFFFFFF )
      v6 = (unsigned int)v7;
    v2 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
    {
      v8 = *(void **)(a1 + 8);
      if ( v8 )
      {
        v9 = v6;
        ProcessHeap = GetProcessHeap();
        v11 = HeapReAlloc(ProcessHeap, 0, v8, v9);
        if ( !v11 )
          return 2147942414LL;
        *(_QWORD *)(a1 + 8) = v11;
      }
      else
      {
        v13 = DirectUI::HAlloc((DirectUI *)v6);
        *(_QWORD *)(a1 + 8) = v13;
        if ( !v13 )
          return 2147942414LL;
      }
    }
    *(_DWORD *)(a1 + 16) = v5;
  }
  return v2;
}
