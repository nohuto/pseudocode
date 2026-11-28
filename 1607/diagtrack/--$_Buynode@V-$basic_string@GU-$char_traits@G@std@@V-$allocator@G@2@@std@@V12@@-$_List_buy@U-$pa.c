/*
 * XREFs of ??$_Buynode@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@PEAU21@0$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x1800324F0
 * Callers:
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x180031C40 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@PEAU32@0@Z @ 0x18003263C (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 */

__int64 __fastcall std::_List_buy<std::pair<std::wstring const,std::wstring>>::_Buynode<std::wstring,std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *Src)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  _WORD *v10; // rbx
  void *v12; // [rsp+50h] [rbp+8h]

  v6 = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,std::wstring>>>::_Buynode0(a1, a2, a3);
  v7 = v6;
  v12 = (void *)v6;
  try
  {
    v8 = (_QWORD *)(v6 + 16);
    if ( v6 != -16 )
    {
      *(_QWORD *)(v6 + 40) = 7LL;
      *(_QWORD *)(v6 + 32) = 0LL;
      *(_WORD *)(v6 + 16) = 0;
      if ( a4[3] < 8uLL )
      {
        if ( a4[2] != -1LL )
          memmove(v8, a4, 2 * (a4[2] + 1LL));
      }
      else
      {
        *v8 = *a4;
        *a4 = 0LL;
      }
      v8[2] = a4[2];
      v8[3] = a4[3];
      a4[3] = 7LL;
      a4[2] = 0LL;
      if ( a4[3] >= 8uLL )
        a4 = (_QWORD *)*a4;
      *(_WORD *)a4 = 0;
      v9 = v8 + 4;
      v8[7] = 7LL;
      v8[6] = 0LL;
      *((_WORD *)v8 + 16) = 0;
      v10 = Src;
      if ( Src[3] < 8uLL )
      {
        if ( Src[2] != -1LL )
          memmove(v9, Src, 2 * (Src[2] + 1LL));
      }
      else
      {
        *v9 = *Src;
        *Src = 0LL;
      }
      v9[2] = Src[2];
      v9[3] = Src[3];
      Src[3] = 7LL;
      Src[2] = 0LL;
      if ( Src[3] >= 8uLL )
        v10 = (_WORD *)*Src;
      *v10 = 0;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v12, 1uLL, 0x50uLL);
    throw;
  }
  return v7;
}
