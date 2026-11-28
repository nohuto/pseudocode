/*
 * XREFs of ??$_Rotate@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00Urandom_access_iterator_tag@0@@Z @ 0x1800B7660
 * Callers:
 *     _lambda_e426a903753527d124a5c763b8b7e7b5_::operator() @ 0x1800B8E00 (_lambda_e426a903753527d124a5c763b8b7e7b5_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rotate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *>(
        __int64 *a1,
        __int64 *a2,
        char *a3)
{
  __int64 *v4; // r11
  __int64 *i; // r9
  __int64 v6; // rdx
  __int128 v7; // xmm2
  __int64 v8; // xmm3_8
  __int64 *v9; // rdx
  __int64 *v10; // r9
  __int64 v11; // rcx
  __int128 v12; // xmm2
  __int64 v13; // xmm3_8
  __int64 *v14; // rdx
  __int64 *v15; // r9
  __int64 v16; // rcx
  __int128 v17; // xmm2
  __int64 v18; // xmm3_8

  v4 = a1;
  for ( i = a2; a1 != i; i[3] = v8 )
  {
    i -= 4;
    if ( a1 == i )
      break;
    v6 = *a1;
    *a1 = *i;
    *i = v6;
    v7 = *(_OWORD *)(a1 + 1);
    v8 = a1[3];
    *(_OWORD *)(a1 + 1) = *(_OWORD *)(i + 1);
    a1[3] = i[3];
    a1 += 4;
    *(_OWORD *)(i + 1) = v7;
  }
  v9 = (__int64 *)a3;
  v10 = a2;
  if ( a2 != (__int64 *)a3 )
  {
    do
    {
      v9 -= 4;
      if ( v10 == v9 )
        break;
      v11 = *v10;
      *v10 = *v9;
      *v9 = v11;
      v12 = *(_OWORD *)(v10 + 1);
      v13 = v10[3];
      *(_OWORD *)(v10 + 1) = *(_OWORD *)(v9 + 1);
      v10[3] = v9[3];
      v10 += 4;
      *(_OWORD *)(v9 + 1) = v12;
      v9[3] = v13;
    }
    while ( v10 != v9 );
  }
  v14 = (__int64 *)a3;
  v15 = v4;
  if ( v4 != (__int64 *)a3 )
  {
    do
    {
      v14 -= 4;
      if ( v15 == v14 )
        break;
      v16 = *v15;
      *v15 = *v14;
      *v14 = v16;
      v17 = *(_OWORD *)(v15 + 1);
      v18 = v15[3];
      *(_OWORD *)(v15 + 1) = *(_OWORD *)(v14 + 1);
      v15[3] = v14[3];
      v15 += 4;
      *(_OWORD *)(v14 + 1) = v17;
      v14[3] = v18;
    }
    while ( v15 != v14 );
  }
  return (__int64)v4 + ((a3 - (char *)a2) & 0xFFFFFFFFFFFFFFE0uLL);
}
