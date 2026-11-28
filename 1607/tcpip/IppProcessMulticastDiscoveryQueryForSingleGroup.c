/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0020220
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C002005C (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C00203CC (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C016D818 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C016DC08 (IppUnmarkAllMulticastSourcesForQuery.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v8; // esi
  unsigned int v11; // r13d
  unsigned int v12; // r9d
  __int64 result; // rax
  __int64 v14; // rcx
  int v15; // ett
  unsigned int v16; // edi
  unsigned int v17; // r9d
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // r9d
  char v21; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v8 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( *(_DWORD *)(a1 + 120) > v12 || (result = a1 + 104, *(_QWORD *)result != result) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)result )
    {
      do
      {
        v14 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v15 = IppRandomValue;
      }
      while ( v15 != _InterlockedCompareExchange(&IppRandomValue, v14, IppRandomValue) );
      v16 = IppMillisecondsToTicks(((unsigned __int64)a5 * v14) >> 32);
      if ( v5[188] != 3 )
      {
        if ( *(_DWORD *)(a1 + 128) == v17 )
          *(_DWORD *)(a1 + 128) = 1;
        LODWORD(v18) = a1 + 136;
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
        if ( v5[188] == 2 )
        {
          v21 = v17;
          v20 = v11;
          return IppResetMulticastTimer(v19, (_DWORD)v18, a1, v20, v16, v21);
        }
        v21 = 1;
LABEL_29:
        v20 = v16;
        return IppResetMulticastTimer(v19, (_DWORD)v18, a1, v20, v16, v21);
      }
      v18 = (_QWORD *)(a1 + 160);
      if ( (_QWORD *)*v18 == v18 )
        goto LABEL_17;
      result = *(_DWORD *)(a1 + 180) - (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
      if ( (unsigned int)result > 0x7FFFFFFF )
        result = v17;
      if ( (unsigned int)result >= v16 )
      {
LABEL_17:
        if ( a2 )
        {
          v21 = v17;
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
          goto LABEL_29;
        }
        if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v17 )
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
          LODWORD(v18) = a1 + 184;
          v21 = 0;
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
          goto LABEL_29;
        }
      }
    }
  }
  return result;
}
