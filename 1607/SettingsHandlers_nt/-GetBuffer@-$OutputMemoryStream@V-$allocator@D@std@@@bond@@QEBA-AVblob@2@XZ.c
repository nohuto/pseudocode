/*
 * XREFs of ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x18026B980
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x180277E90 (-output_buffer_to_buffer@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@U.c)
 * Callees:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x18025FA08 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x18025FB08 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
bond::blob *__fastcall bond::OutputMemoryStream<std::allocator<char>>::GetBuffer(__int64 a1, bond::blob *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r8
  volatile signed __int32 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v11[2]; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  _BYTE v13[8]; // [rsp+50h] [rbp-20h] BYREF
  volatile signed __int32 *v14; // [rsp+58h] [rbp-18h] BYREF

  v3 = *(unsigned int *)(a1 + 28);
  v4 = *(unsigned int *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 8);
  v10 = v5;
  v6 = *(volatile signed __int32 **)(a1 + 16);
  v11[0] = v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v5 = v10;
  }
  v11[1] = (volatile signed __int32 *)(v5 + v4);
  v12 = v3;
  v7 = bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
         (__int64)v13,
         v3,
         *(_DWORD **)(a1 + 56),
         *(_DWORD **)(a1 + 64));
  bond::merge<std::allocator<char>>(a2, v8, v7, (__int64)&v10);
  boost::detail::shared_count::~shared_count(&v14);
  boost::detail::shared_count::~shared_count(v11);
  return a2;
}
