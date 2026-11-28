/*
 * XREFs of ?GetPlainTextEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180173060
 * Callers:
 *     ?GetEntries@UDPEngine@@UEAAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@K@Z @ 0x180172FE0 (-GetEntries@UDPEngine@@UEAAIAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BB0E4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Equal_range@PEAPEAVUDPEntry@@PEAV1@_JV_lambda_a8334a6c1d282406de79b23cbdbfb099_@@@std@@YA?AU?$pair@PEAPEAVUDPEntry@@PEAPEAV1@@0@PEAPEAVUDPEntry@@0AEBQEAV2@V_lambda_a8334a6c1d282406de79b23cbdbfb099_@@PEA_J@Z @ 0x180170B0C (--$_Equal_range@PEAPEAVUDPEntry@@PEAV1@_JV_lambda_a8334a6c1d282406de79b23cbdbfb099_@@@std@@YA-AU.c)
 *     ??$_Transform@PEAPEAVUDPEntry@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_c08a96ce5010af1c13a3657430a077f2_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAVUDPEntry@@0V10@V_lambda_c08a96ce5010af1c13a3657430a077f2_@@@Z @ 0x180171F40 (--$_Transform@PEAPEAVUDPEntry@@V-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPEnt.c)
 *     ?reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z @ 0x180173BA0 (-reserve@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UDPEngine::GetPlainTextEntries(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 i; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  _WORD *v12; // [rsp+38h] [rbp-69h] BYREF
  _QWORD *v13; // [rsp+40h] [rbp-61h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-59h]
  __int64 v15; // [rsp+50h] [rbp-51h]
  _WORD v16[8]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v17; // [rsp+68h] [rbp-39h]
  __int64 v18; // [rsp+70h] [rbp-31h]
  _QWORD v19[2]; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp-19h]
  unsigned __int64 v21; // [rsp+90h] [rbp-11h]
  __int16 v22; // [rsp+98h] [rbp-9h]
  __int64 v23; // [rsp+A8h] [rbp+7h]
  __int64 v24; // [rsp+B0h] [rbp+Fh]
  int v25; // [rsp+B8h] [rbp+17h]
  int v26; // [rsp+BCh] [rbp+1Bh]

  v15 = -2LL;
  v18 = 7LL;
  v17 = 0LL;
  v16[0] = 0;
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(v19[0]) = 0;
  v24 = 7LL;
  v23 = 0LL;
  v22 = 0;
  v25 = 0;
  v26 = -1;
  std::wstring::operator=((__int64)v19, a2);
  for ( i = 0LL; i < v20; ++i )
  {
    v6 = v19;
    if ( v21 >= 8 )
      v6 = (_QWORD *)v19[0];
    if ( iswascii(*((_WORD *)v6 + i)) )
    {
      v7 = v19;
      if ( v21 >= 8 )
        v7 = (_QWORD *)v19[0];
      if ( iswupper(*((_WORD *)v7 + i)) )
      {
        v8 = v19;
        if ( v21 >= 8 )
          v8 = (_QWORD *)v19[0];
        v9 = v19;
        if ( v21 >= 8 )
          v9 = (_QWORD *)v19[0];
        *((_WORD *)v9 + i) = towlower(*((_WORD *)v8 + i));
      }
    }
  }
  v12 = v16;
  std::_Equal_range<UDPEntry * *,UDPEntry *,__int64,_lambda_a8334a6c1d282406de79b23cbdbfb099_>(
    &v13,
    *(_QWORD *)(a1 + 8),
    *(_QWORD *)(a1 + 16),
    (__int64)&v12);
  v10 = v14;
  v11 = v13;
  std::vector<UDPEntry>::reserve(a3, v14 - v13 + (a3[1] - *a3) / 104LL);
  if ( v11 != v10 )
    std::_Transform<UDPEntry * *,std::back_insert_iterator<std::vector<UDPEntry>>,_lambda_c08a96ce5010af1c13a3657430a077f2_>(
      &v12,
      v11,
      v10,
      (__int64)a3,
      a1);
  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v16);
}
