/*
 * XREFs of ??$_Buynode@U?$pair@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@?$_Tree_buy@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@PEAX@1@$$QEAU?$pair@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@1@@Z @ 0x180266474
 * Callers:
 *     _lambda_121023eaf52d2d6101d8d83b3bf0768a_::operator() @ 0x180267DB8 (_lambda_121023eaf52d2d6101d8d83b3bf0768a_--operator().c)
 * Callees:
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@PEAPEAX@Z @ 0x1801168B8 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@V-$basic_string@G.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@PEAX@2@XZ @ 0x18022A4C0 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>::_Buynode<std::pair<std::pair<std::wstring,std::wstring>,unsigned int>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  void *v7; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>::_Buynode0(a1);
  v4 = v3;
  v7 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = v3 + 4;
    if ( v3 != (_QWORD *)-32LL )
    {
      std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>((__int64)(v3 + 4), a2);
      *((_DWORD *)v5 + 16) = *(_DWORD *)(a2 + 64);
    }
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  return v4;
}
