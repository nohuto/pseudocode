/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C004C9C8
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C004CB84 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0173128 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C0173550 (IppUnmarkAllMulticastSourcesForQuery.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 result; // rax
  __int64 v13; // rcx
  int v14; // ett
  unsigned int v15; // edi
  unsigned int v16; // r9d
  unsigned __int64 v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // r9d
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( *(_DWORD *)(a1 + 120) || (result = a1 + 104, *(_QWORD *)result != result) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)result )
    {
      do
      {
        v13 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v14 = IppRandomValue;
      }
      while ( v14 != _InterlockedCompareExchange(&IppRandomValue, v13, IppRandomValue) );
      v15 = IppMillisecondsToTicks(((unsigned __int64)a5 * v13) >> 32);
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v5[188] != 3 )
      {
        if ( *(_DWORD *)(a1 + 128) == v16 )
          *(_DWORD *)(a1 + 128) = 1;
        LODWORD(v18) = a1 + 136;
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
        if ( v5[188] == 2 )
        {
          v24 = v16;
          v20 = v11;
          return IppResetMulticastTimer(v19, (_DWORD)v18, a1, v20, v15, v24);
        }
        v24 = 1;
LABEL_29:
        v20 = v15;
        return IppResetMulticastTimer(v19, (_DWORD)v18, a1, v20, v15, v24);
      }
      v18 = (_QWORD *)(a1 + 160);
      if ( (_QWORD *)*v18 == v18 )
        goto LABEL_17;
      result = v16;
      v21 = *(_DWORD *)(a1 + 180) - v17;
      if ( v21 <= 0x7FFFFFFF )
        result = v21;
      if ( (unsigned int)result >= v15 )
      {
LABEL_17:
        if ( a2 )
        {
          v24 = v16;
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
          goto LABEL_29;
        }
        if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v16 )
        {
          result = IppMarkMulticastSourcesForQuery(a1, a3, a4);
          v10 = result;
        }
        else
        {
          result = IppUnmarkAllMulticastSourcesForQuery(a1, v18, v17);
        }
        if ( v10 == -1073741670 )
        {
          result = IppUnmarkAllMulticastSourcesForQuery(a1, v22, v23);
          v10 = 0;
        }
        if ( v10 >= 0 )
        {
          LODWORD(v18) = a1 + 184;
          v24 = 0;
          v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
          goto LABEL_29;
        }
      }
    }
  }
  return result;
}
