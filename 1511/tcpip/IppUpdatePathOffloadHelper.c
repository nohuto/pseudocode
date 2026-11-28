/*
 * XREFs of IppUpdatePathOffloadHelper @ 0x1C015C760
 * Callers:
 *     IppChangePathOffloadMappingComplete @ 0x1C015BBA0 (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015BDFC (IppInitiatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015C58C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015C848 (IppUpdatePathOffloadState.c)
 * Callees:
 *     IppMarkNeighborDirty @ 0x1C00A7AE0 (IppMarkNeighborDirty.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppUpdateNeighborOffload @ 0x1C0166F58 (IppUpdateNeighborOffload.c)
 */

__int64 __fastcall IppUpdatePathOffloadHelper(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v7; // r14
  __int64 v8; // r10
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 result; // rax
  __int64 v14; // rcx

  if ( a3 )
  {
    v3 = a1 + 80;
    v4 = a3;
    v7 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 120LL);
    do
    {
      v8 = v4;
      v9 = (_QWORD *)(v4 + 8);
      v4 = *(_QWORD *)(v4 + 8);
      *v9 = 0LL;
      *(_BYTE *)v8 = *(_BYTE *)(v7 + 84);
      *(_WORD *)(v8 + 2) = 164;
      *(_DWORD *)(v8 + 152) = 12;
      *(_DWORD *)(v8 + 160) = *(_DWORD *)(a1 + 156);
      *(_QWORD *)(v8 + 56) = v3;
      v10 = *(_QWORD *)(a1 + 104);
      if ( a2 == v10 )
      {
        v14 = *(_QWORD *)(v10 + 8);
        *(_QWORD *)(v8 + 72) = 0LL;
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v14 + 112) + 24LL) + 112LL))(
                   *(_QWORD *)(v14 + 104),
                   v8);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
        *(_QWORD *)(v8 + 72) = v10;
        *(_QWORD *)(a1 + 104) = a2;
        IppMarkNeighborDirty(a2);
        result = IppUpdateNeighborOffload(v11, v12);
      }
    }
    while ( v4 );
  }
  return result;
}
