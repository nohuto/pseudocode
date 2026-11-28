/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C017E5B8
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C001603C (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C017E354 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C017EA0C (IppUnmarkAllMulticastSourcesForQuery.c)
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
  unsigned int v11; // ebp
  unsigned __int128 v12; // rax
  __int64 v13; // rcx
  int v14; // ett
  unsigned int v15; // edi
  unsigned int v16; // r9d
  unsigned __int64 v17; // r8
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  char v23; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( *(_DWORD *)(a1 + 120) || (*(_QWORD *)&v12 = a1 + 104, *(_QWORD *)v12 != (_QWORD)v12) )
  {
    *(_QWORD *)&v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)v12 )
    {
      do
      {
        v13 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v14 = IppRandomValue;
      }
      while ( v14 != _InterlockedCompareExchange(&IppRandomValue, v13, IppRandomValue) );
      v15 = IppMillisecondsToTicks(((unsigned __int64)a5 * v13) >> 32);
      v12 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      if ( v5[188] == 3 )
      {
        if ( *(_QWORD *)(a1 + 160) == a1 + 160 )
          goto LABEL_10;
        *((_QWORD *)&v12 + 1) = (v17 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_QWORD *)&v12 = v16;
        v17 /= 0x1F4uLL;
        v18 = *(_DWORD *)(a1 + 180) - v17;
        if ( v18 <= 0x7FFFFFFF )
          *(_QWORD *)&v12 = v18;
        if ( (unsigned int)v12 >= v15 )
        {
LABEL_10:
          if ( a2 )
          {
            v19 = a1 + 160;
            v23 = v16;
            v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
LABEL_26:
            *(_QWORD *)&v12 = IppResetMulticastTimer(v20, v19, a1, v15, v15, v23);
            return v12;
          }
          if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v16 )
          {
            *(_QWORD *)&v12 = IppMarkMulticastSourcesForQuery(a1, a3, a4);
            v10 = v12;
          }
          else
          {
            *(_QWORD *)&v12 = IppUnmarkAllMulticastSourcesForQuery(a1, *((_QWORD *)&v12 + 1), v17);
          }
          if ( v10 == -1073741670 )
          {
            *(_QWORD *)&v12 = IppUnmarkAllMulticastSourcesForQuery(a1, *((_QWORD *)&v12 + 1), v21);
            v10 = 0;
          }
          if ( v10 >= 0 )
          {
            v19 = a1 + 184;
            v23 = 0;
            v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
            goto LABEL_26;
          }
        }
      }
      else
      {
        if ( *(_DWORD *)(a1 + 128) == v16 )
          *(_DWORD *)(a1 + 128) = 1;
        v19 = a1 + 136;
        v20 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
        if ( v5[188] != 2 )
        {
          v23 = 1;
          goto LABEL_26;
        }
        *(_QWORD *)&v12 = IppResetMulticastTimer(v20, v19, a1, v11, v15, v16);
      }
    }
  }
  return v12;
}
