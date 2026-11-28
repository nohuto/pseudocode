/*
 * XREFs of ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DCA40
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800DE3BC (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DE50C (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EA420 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800D5020 (--$-0PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@std@@DD@12@@shared_cou.c)
 *     ??$get_deleter@V?$array_deleter@D@detail@sfl@@D@boost@@YAPEAV?$array_deleter@D@detail@sfl@@AEBV?$shared_ptr@D@0@@Z @ 0x1800DD2CC (--$get_deleter@V-$array_deleter@D@detail@sfl@@D@boost@@YAPEAV-$array_deleter@D@detail@sfl@@AEBV-.c)
 *     ??$sp_deleter_construct@DD@detail@boost@@YAXPEAV?$shared_ptr@D@1@PEAD@Z @ 0x1800DFBEC (--$sp_deleter_construct@DD@detail@boost@@YAXPEAV-$shared_ptr@D@1@PEAD@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall sfl::allocate_array<char,std::allocator<char>>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v8; // [rsp+38h] [rbp-9h] BYREF
  volatile signed __int32 *v9; // [rsp+40h] [rbp-1h] BYREF
  __int128 v10; // [rsp+48h] [rbp+7h]
  _OWORD v11[2]; // [rsp+58h] [rbp+17h] BYREF
  _BYTE v12[8]; // [rsp+78h] [rbp+37h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp+3Fh]
  __int64 *v14; // [rsp+88h] [rbp+47h]
  __int64 v15; // [rsp+B0h] [rbp+6Fh] BYREF

  v15 = 0LL;
  v10 = a3;
  v11[1] = a3;
  v8 = 0LL;
  v11[0] = a3;
  v13 = a3;
  v14 = &v15;
  boost::detail::shared_count::shared_count((void **)&v9, 0LL, (__int64)v11, (__int64)v12);
  boost::detail::sp_deleter_construct<char,char>(&v8, 0LL);
  v4 = boost::get_deleter<sfl::detail::array_deleter<char>,char>(&v8);
  *(_QWORD *)(v4 + 8) = v15;
  *a1 = v15;
  v5 = v9;
  a1[1] = v9;
  if ( v5 )
    _InterlockedIncrement(v5 + 2);
  v6 = v9;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return a1;
}
