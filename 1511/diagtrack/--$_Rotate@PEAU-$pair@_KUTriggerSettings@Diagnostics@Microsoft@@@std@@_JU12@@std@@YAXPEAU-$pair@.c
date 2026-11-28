/*
 * XREFs of ??$_Rotate@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@_JU12@@std@@YAXPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@00PEA_J0@Z @ 0x1800BFE74
 * Callers:
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18002665C (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rotate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,__int64,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        char *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rt2
  __int64 v12; // rsi
  __int64 *v13; // r10
  __int64 *v14; // r8
  __int64 *v15; // r11
  __int64 v16; // rcx
  __int128 v17; // xmm1
  __int64 v18; // rdx

  v5 = (a2 - (__int64)a1) / 24;
  v6 = (unsigned __int128)(((char *)a3 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v7 = v5;
  result = (unsigned __int64)v6 >> 63;
  v9 = ((unsigned __int64)v6 >> 63) + (v6 >> 2);
  if ( v5 )
  {
    do
    {
      v10 = v9;
      v9 = v7;
      v11 = v10 % v7;
      result = v10 / v7;
      v7 = v11;
    }
    while ( v11 );
  }
  if ( v9 < (__int64)(((unsigned __int64)v6 >> 63) + (v6 >> 2)) && v9 > 0 )
  {
    v12 = 3 * v5;
    v13 = (__int64 *)&a1[24 * v9];
    do
    {
      v14 = &v13[v12];
      v15 = v13;
      if ( &v13[v12] == a3 )
        v14 = (__int64 *)a1;
      do
      {
        if ( v15 != v14 )
        {
          v16 = *v15;
          *v15 = *v14;
          *v14 = v16;
          v17 = *(_OWORD *)(v15 + 1);
          *(_OWORD *)(v15 + 1) = *(_OWORD *)(v14 + 1);
          *(_OWORD *)(v14 + 1) = v17;
        }
        v15 = v14;
        result = (unsigned __int64)((unsigned __int128)(((char *)a3 - (char *)v14) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
        v18 = ((char *)a3 - (char *)v14) / 24;
        if ( v5 >= v18 )
        {
          result = 3 * (v5 - v18);
          v14 = (__int64 *)&a1[24 * (v5 - v18)];
        }
        else
        {
          v14 = (__int64 *)((char *)v14 + v12 * 8);
        }
      }
      while ( v14 != v13 );
      --v9;
      v13 -= 3;
    }
    while ( v9 > 0 );
  }
  return result;
}
