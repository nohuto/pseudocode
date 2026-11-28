/*
 * XREFs of ??$_Equal_range@PEAPEAVUDPEntry@@PEAV1@_JV_lambda_a8334a6c1d282406de79b23cbdbfb099_@@@std@@YA?AU?$pair@PEAPEAVUDPEntry@@PEAPEAV1@@0@PEAPEAVUDPEntry@@0AEBQEAV2@V_lambda_a8334a6c1d282406de79b23cbdbfb099_@@PEA_J@Z @ 0x180170B0C
 * Callers:
 *     ?GetPlainTextEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180173060 (-GetPlainTextEntries@UDPEngine@@IEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

_QWORD *__fastcall std::_Equal_range<UDPEntry * *,UDPEntry *,__int64,_lambda_a8334a6c1d282406de79b23cbdbfb099_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v8; // r15
  __int64 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r14

  v5 = a2;
  v6 = (a3 - a2) >> 3;
  if ( v6 <= 0 )
  {
LABEL_7:
    *a1 = v5;
    a1[1] = v5;
    return a1;
  }
  while ( 1 )
  {
    v8 = v5 + 8 * (v6 / 2);
    if ( (int)std::wstring::compare((_QWORD *)(*(_QWORD *)v8 + 32LL), (_QWORD *)(*(_QWORD *)a4 + 32LL)) >= 0 )
      break;
    v5 = v8 + 8;
    v6 += -1 - v6 / 2;
LABEL_6:
    if ( v6 <= 0 )
      goto LABEL_7;
  }
  if ( (int)std::wstring::compare((_QWORD *)(*(_QWORD *)a4 + 32LL), (_QWORD *)(*(_QWORD *)v8 + 32LL)) < 0 )
  {
    v6 /= 2LL;
    goto LABEL_6;
  }
  v10 = v5;
  v11 = (8 * (v6 / 2)) >> 3;
  while ( v11 > 0 )
  {
    if ( (int)std::wstring::compare(
                (_QWORD *)(*(_QWORD *)(v10 + 8 * (v11 / 2)) + 32LL),
                (_QWORD *)(*(_QWORD *)a4 + 32LL)) >= 0 )
    {
      v11 /= 2LL;
    }
    else
    {
      v10 += 8 * (v11 / 2) + 8;
      v11 += -1 - v11 / 2;
    }
  }
  v12 = v8 + 8;
  v13 = (8 * v6 - (8 * (v6 / 2) + 8)) >> 3;
  while ( v13 > 0 )
  {
    v14 = v12 + 8 * (v13 / 2);
    if ( (int)std::wstring::compare((_QWORD *)(*(_QWORD *)a4 + 32LL), (_QWORD *)(*(_QWORD *)v14 + 32LL)) < 0 )
    {
      v13 /= 2LL;
    }
    else
    {
      v12 = v14 + 8;
      v13 += -1 - v13 / 2;
    }
  }
  *a1 = v10;
  a1[1] = v12;
  return a1;
}
