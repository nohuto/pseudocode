/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1803B7B3C
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x1803BAA34 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803A2E0C (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 *     ?_Grow_to@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEBA_K_K@Z @ 0x1803A7690 (-_Grow_to@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEBA_K_K@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803B9D74 (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x1803BC974 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 */

unsigned __int64 __fastcall std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        __int64 *a1,
        __int64 a2,
        struct InputDialMenuItem *a3,
        __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // r10
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r14
  InputDialMenuItem *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  InputDialMenuItem *v18; // [rsp+30h] [rbp-48h]
  InputDialMenuItem *v19; // [rsp+38h] [rbp-40h]

  result = (unsigned __int64)((unsigned __int128)((a4 - (__int64)a3) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 63;
  v7 = (a4 - (__int64)a3) / 104;
  if ( v7 )
  {
    v8 = a1[1];
    if ( (a1[2] - v8) / 104 >= v7 )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
      result = std::rotate<InputDialMenuItem *>(a2, a1[1], 104 * v7 + a1[1]);
      a1[1] += 104 * v7;
    }
    else
    {
      v9 = (v8 - *a1) / 104;
      if ( 0x276276276276276LL - v9 < v7 )
        std::_Xlength_error("vector<T> too long");
      v10 = std::vector<InputDialMenuItem>::_Grow_to(a1, v7 + v9);
      v13 = v10;
      v14 = 0LL;
      v19 = 0LL;
      if ( v10 )
      {
        if ( v10 > v12 || (v14 = (InputDialMenuItem *)operator new(104 * v10), (v19 = v14) == 0LL) )
          std::_Xbad_alloc();
        v11 = a2;
      }
      try
      {
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          *a1,
          v11,
          v14);
        v18 = (InputDialMenuItem *)std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(a3);
        std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
          a2,
          a1[1],
          v18);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Destroy(v15, v19, v18);
        operator delete(v19);
        throw;
      }
      v16 = a1[1] - *a1;
      v17 = v16 / 104 + v7;
      if ( *a1 )
      {
        std::vector<InputDialMenuItem>::_Destroy(v16, (InputDialMenuItem *)*a1, (InputDialMenuItem *)a1[1]);
        operator delete((void *)*a1);
      }
      a1[2] = (__int64)v14 + 104 * v13;
      result = (unsigned __int64)v14 + 104 * v17;
      a1[1] = result;
      *a1 = (__int64)v14;
    }
  }
  return result;
}
