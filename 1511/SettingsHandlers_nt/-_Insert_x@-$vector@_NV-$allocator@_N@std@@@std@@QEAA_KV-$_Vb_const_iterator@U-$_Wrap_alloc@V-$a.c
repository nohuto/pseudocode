/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180122860
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1801226A4 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x180119400 (--$copy_backward@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-.c)
 *     ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1801223B0 (-_Insert_n@-$vector@IV-$allocator@_N@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Sim.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180124B2C (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x180124D08 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  __int64 v11; // r10
  __int128 *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v20; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+28h] BYREF

  v4 = *a1;
  v6 = a2[1] + 32 * ((*a2 - *a1) >> 2);
  if ( a3 )
  {
    v7 = a1[3];
    if ( -1 - v7 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v8 = a1[1];
    v21 = 0;
    v9 = (v7 + a3 + 31) >> 5;
    v10 = (v8 - v4) >> 2;
    if ( v10 <= v9 )
    {
      if ( v10 < v9 )
        std::vector<unsigned int>::_Insert_n((__int64)a1, &v22, (_BYTE *)a1[1], v9 - v10, &v21);
    }
    else
    {
      std::vector<unsigned int>::erase(a1, &v21, v4 + 4 * v9, a1[1]);
    }
    if ( a1[3] )
    {
      std::vector<bool>::end(a1, &v16);
      a1[3] = v11 + a3;
      v12 = (__int128 *)std::vector<bool>::end(a1, v19);
      v13 = v16;
      *((_QWORD *)&v16 + 1) = 0LL;
      v18 = v13;
      v14 = *v12;
      *(_QWORD *)&v16 = *a1;
      v17 = v14;
      if ( v6 >= 0 )
        *(_QWORD *)&v16 = v16 + 4 * ((unsigned __int64)v6 >> 5);
      else
        *(_QWORD *)&v16 = -4LL - 4 * ((unsigned __int64)(-1 - v6) >> 5) + v16;
      *((_QWORD *)&v16 + 1) = v6 & 0x1F;
      std::copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        &v20,
        &v16,
        &v18,
        &v17);
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v6;
}
