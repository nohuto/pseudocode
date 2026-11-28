/*
 * XREFs of ??$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@1@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x18018CEFC
 * Callers:
 *     ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x18018CEB4 (--$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResource.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU_Loop_vals_t@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18018D160 (--$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU.c)
 *     ??$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@00@Z @ 0x18018D1A8 (--$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMap.c)
 */

void __fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Insert<SystemSettings::Input::TouchpadResourceMappingEntry const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  char *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rdi
  __int64 v18; // rdi
  void *v19; // [rsp+80h] [rbp+18h]

  v8 = (a4 - a3) >> 4;
  if ( v8 )
  {
    v9 = a1[1];
    if ( (a1[2] - v9) >> 4 >= v8 )
    {
      std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
        a3,
        a4,
        v9);
      v18 = 16 * v8;
      std::rotate<SystemSettings::Input::TouchpadResourceMappingEntry *>(a2, a1[1], v18 + a1[1]);
      a1[1] += v18;
    }
    else
    {
      v10 = (v9 - *a1) >> 4;
      if ( 0xFFFFFFFFFFFFFFFLL - v10 < v8 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + v8;
      v12 = (__int64)(a1[2] - *a1) >> 4;
      v13 = 0LL;
      if ( 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v19 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0xFFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(16 * v11), (v19 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        v15 = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
                *a1,
                a2,
                v14);
        v16 = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
                a3,
                a4,
                v15);
        std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
          a2,
          a1[1],
          v16);
      }
      catch ( ... )
      {
        operator delete(v19);
        throw;
      }
      v17 = ((__int64)(a1[1] - *a1) >> 4) + v8;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v14[16 * v11];
      a1[1] = &v14[16 * v17];
      *a1 = v14;
    }
  }
}
