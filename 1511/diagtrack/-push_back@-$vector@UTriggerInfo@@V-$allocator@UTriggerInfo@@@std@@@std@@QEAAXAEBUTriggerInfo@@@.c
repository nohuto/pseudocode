/*
 * XREFs of ?push_back@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x1800D5490
 * Callers:
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D40D8 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 * Callees:
 *     ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800D53C0 (-_Reserve@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<TriggerInfo>::push_back(_QWORD *a1, _OWORD *a2)
{
  _OWORD *v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  _OWORD *v6; // rcx
  _OWORD *v7; // rax
  __int64 v8; // r8
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int64 v11; // r8
  __int128 v12; // xmm1

  v3 = a2;
  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      std::vector<TriggerInfo>::_Reserve((__int64)a1);
    v6 = (_OWORD *)a1[1];
    if ( v6 )
    {
      v11 = 4LL;
      do
      {
        *v6 = *v3;
        v6[1] = v3[1];
        v6[2] = v3[2];
        v6[3] = v3[3];
        v6[4] = v3[4];
        v6[5] = v3[5];
        v6[6] = v3[6];
        v6 += 8;
        v12 = v3[7];
        v3 += 8;
        *(v6 - 1) = v12;
        --v11;
      }
      while ( v11 );
      *v6 = *v3;
      v6[1] = v3[1];
      v10 = *((_QWORD *)v3 + 4);
      goto LABEL_15;
    }
  }
  else
  {
    v5 = ((__int64)a2 - *a1) / 552;
    if ( v4 == a1[2] )
      std::vector<TriggerInfo>::_Reserve((__int64)a1);
    v6 = (_OWORD *)a1[1];
    v7 = (_OWORD *)(*a1 + 552 * v5);
    if ( v6 )
    {
      v8 = 4LL;
      do
      {
        *v6 = *v7;
        v6[1] = v7[1];
        v6[2] = v7[2];
        v6[3] = v7[3];
        v6[4] = v7[4];
        v6[5] = v7[5];
        v6[6] = v7[6];
        v6 += 8;
        v9 = v7[7];
        v7 += 8;
        *(v6 - 1) = v9;
        --v8;
      }
      while ( v8 );
      *v6 = *v7;
      v6[1] = v7[1];
      v10 = *((_QWORD *)v7 + 4);
LABEL_15:
      *((_QWORD *)v6 + 4) = v10;
    }
  }
  a1[1] += 552LL;
}
