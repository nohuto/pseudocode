/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0066BDC
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C002A52C (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0161058 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C0161440 (IppUnmarkAllMulticastSourcesForQuery.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v8; // esi
  char v10; // bp
  unsigned int v11; // r13d
  unsigned int v12; // r9d
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ett
  unsigned int v17; // edi
  unsigned int v18; // r9d
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r9d
  char v22; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v8 = 0;
  v10 = a2;
  v11 = IppMillisecondsToTicks(a5, a2);
  if ( *(_DWORD *)(a1 + 120) > v12 || (result = a1 + 104, *(_QWORD *)result != result) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 120LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)result )
    {
      do
      {
        v15 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v16 = IppRandomValue;
      }
      while ( v16 != _InterlockedCompareExchange(&IppRandomValue, v15, IppRandomValue) );
      v17 = IppMillisecondsToTicks(((unsigned __int64)a5 * v15) >> 32, v14);
      if ( v5[186] != 3 )
      {
        if ( *(_DWORD *)(a1 + 128) == v18 )
          *(_DWORD *)(a1 + 128) = 1;
        v19 = (_QWORD *)(a1 + 136);
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 712LL);
        if ( v5[186] == 2 )
        {
          v22 = v18;
          v21 = v11;
          return IppResetMulticastTimer(v20, (__int64)v19, a1, v21, v17, v22);
        }
        v22 = 1;
LABEL_29:
        v21 = v17;
        return IppResetMulticastTimer(v20, (__int64)v19, a1, v21, v17, v22);
      }
      v19 = (_QWORD *)(a1 + 160);
      if ( (_QWORD *)*v19 == v19 )
        goto LABEL_17;
      result = *(_DWORD *)(a1 + 180) - (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
      if ( (unsigned int)result > 0x7FFFFFFF )
        result = v18;
      if ( (unsigned int)result >= v17 )
      {
LABEL_17:
        if ( v10 )
        {
          v22 = v18;
          v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
          goto LABEL_29;
        }
        if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v18 )
        {
          result = IppMarkMulticastSourcesForQuery(a1, a3, a4);
          v8 = result;
        }
        else
        {
          result = IppUnmarkAllMulticastSourcesForQuery(a1);
        }
        if ( v8 == -1073741670 )
        {
          result = IppUnmarkAllMulticastSourcesForQuery(a1);
          v8 = 0;
        }
        if ( v8 >= 0 )
        {
          v19 = (_QWORD *)(a1 + 184);
          v22 = 0;
          v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
          goto LABEL_29;
        }
      }
    }
  }
  return result;
}
