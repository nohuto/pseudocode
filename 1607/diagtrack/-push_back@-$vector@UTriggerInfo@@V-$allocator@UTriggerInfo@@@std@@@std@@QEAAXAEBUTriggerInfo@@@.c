/*
 * XREFs of ?push_back@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x1800C5F34
 * Callers:
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800C4408 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 * Callees:
 *     ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800C59B0 (-_Reserve@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<TriggerInfo>::push_back(_QWORD *a1, _OWORD *a2)
{
  _OWORD *v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  _OWORD *v6; // rdx
  __int64 v7; // r9
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  _OWORD *v10; // rcx
  __int64 v11; // r9
  __int128 v12; // xmm1

  v3 = a2;
  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      std::vector<TriggerInfo>::_Reserve((__int64)a1);
    v10 = (_OWORD *)a1[1];
    if ( v10 )
    {
      v11 = 4LL;
      do
      {
        *v10 = *v3;
        v10[1] = v3[1];
        v10[2] = v3[2];
        v10[3] = v3[3];
        v10[4] = v3[4];
        v10[5] = v3[5];
        v10[6] = v3[6];
        v10 += 8;
        v12 = v3[7];
        v3 += 8;
        *(v10 - 1) = v12;
        --v11;
      }
      while ( v11 );
      *v10 = *v3;
      v10[1] = v3[1];
      *((_QWORD *)v10 + 4) = *((_QWORD *)v3 + 4);
    }
  }
  else
  {
    v5 = ((__int64)a2 - *a1) / 552;
    if ( v4 == a1[2] )
      std::vector<TriggerInfo>::_Reserve((__int64)a1);
    v6 = (_OWORD *)a1[1];
    if ( v6 )
    {
      v7 = 4LL;
      v8 = (_OWORD *)(552 * v5 + *a1);
      do
      {
        *v6 = *v8;
        v6[1] = v8[1];
        v6[2] = v8[2];
        v6[3] = v8[3];
        v6[4] = v8[4];
        v6[5] = v8[5];
        v6[6] = v8[6];
        v6 += 8;
        v9 = v8[7];
        v8 += 8;
        *(v6 - 1) = v9;
        --v7;
      }
      while ( v7 );
      *v6 = *v8;
      v6[1] = v8[1];
      *((_QWORD *)v6 + 4) = *((_QWORD *)v8 + 4);
    }
  }
  a1[1] += 552LL;
}
