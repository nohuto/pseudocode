/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180076408
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180076278 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1800764C4 (-_Insert_n@-$vector@IV-$allocator@_N@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Sim.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1800D75FC (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 *     ??$copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1800DE510 (--$copy_backward@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(unsigned __int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r8
  bool v15; // zf
  __int64 v16; // rdx
  __int128 v17; // xmm1
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+20h] BYREF
  char v23; // [rsp+98h] [rbp+28h] BYREF

  v4 = *a1;
  v6 = a2[1] + 32 * ((__int64)(*a2 - *a1) >> 2);
  if ( a3 )
  {
    v7 = a1[3];
    if ( -1LL - v7 < a3 )
      JsonThrowLengthError("vector<bool> too long");
    v8 = a1[1];
    v22 = 0;
    v9 = (v7 + a3 + 31) >> 5;
    v10 = (__int64)(v8 - v4) >> 2;
    if ( v10 > v9 )
    {
      std::vector<unsigned int>::erase(a1, &v22, v4 + 4 * v9);
    }
    else if ( v10 < v9 )
    {
      std::vector<unsigned int>::_Insert_n((_DWORD)a1, (unsigned int)&v23, a1[1], v9 - v10, (__int64)&v22);
    }
    v11 = a1[3];
    if ( v11 )
    {
      v13 = *a1;
      v14 = *a1;
      v19 = *a1;
      if ( v11 >= 0 )
        *(_QWORD *)&v19 = v13 + 4 * ((unsigned __int64)v11 >> 5);
      else
        *(_QWORD *)&v19 = -4LL - 4 * ((unsigned __int64)(-1 - v11) >> 5) + v14;
      *((_QWORD *)&v19 + 1) = v11 & 0x1F;
      v15 = a3 + v11 == 0;
      v16 = a3 + v11;
      *(_QWORD *)&v18 = v13;
      a1[3] = v16;
      *((_QWORD *)&v18 + 1) = 0LL;
      if ( !v15 )
      {
        if ( v16 >= 0 )
          *(_QWORD *)&v18 = v13 + 4 * ((unsigned __int64)v16 >> 5);
        else
          *(_QWORD *)&v18 = -4LL - 4 * ((unsigned __int64)(-1 - v16) >> 5) + v13;
        *((_QWORD *)&v18 + 1) = v16 & 0x1F;
      }
      v17 = v19;
      v20 = v18;
      v19 = v13;
      v18 = v13;
      v21 = v17;
      if ( v6 >= 0 )
        *(_QWORD *)&v18 = v18 + 4 * ((unsigned __int64)v6 >> 5);
      else
        *(_QWORD *)&v18 = -4LL - 4 * ((unsigned __int64)(-1 - v6) >> 5) + v18;
      *((_QWORD *)&v18 + 1) = v6 & 0x1F;
      v19 = v18;
      std::copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        &v18,
        &v19,
        &v21,
        &v20);
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v6;
}
