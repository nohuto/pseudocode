/*
 * XREFs of ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x1800E68E4
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800EFFF4 (-output_buffer_to_buffer@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800DE3BC (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DE50C (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 */

// Hidden C++ exception states: #wind=3
bond::blob *__fastcall bond::OutputMemoryStream<std::allocator<char>>::GetBuffer(__int64 a1, bond::blob *a2)
{
  int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+48h] [rbp-28h]
  _BYTE v16[8]; // [rsp+50h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp-18h]

  v3 = *(_DWORD *)(a1 + 28);
  v4 = *(unsigned int *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 8);
  v12 = v5;
  v6 = *(volatile signed __int32 **)(a1 + 16);
  v13 = v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v5 = v12;
  }
  v14 = v5 + v4;
  v15 = v3;
  v7 = bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
         (__int64)v16,
         v5,
         *(_DWORD **)(a1 + 56),
         *(_DWORD **)(a1 + 64));
  bond::merge<std::allocator<char>>(a2, v8, v7, (__int64)&v12);
  v9 = v17;
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      v10 = v13;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return a2;
}
