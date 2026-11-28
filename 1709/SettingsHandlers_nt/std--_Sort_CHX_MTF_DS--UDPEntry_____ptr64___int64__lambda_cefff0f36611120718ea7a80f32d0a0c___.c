/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027B84
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027B84 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 *     std::sort_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180028044 (std--sort_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS--UDPEntry_______l.c)
 * Callees:
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__CHX_MTF_DS::UDPEntry_ @ 0x1800275A4 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__C.c)
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x1800276A8 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_cefff0f36611.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027AD8 (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_cefff0f36611120718e.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027B84 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027D60 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v7 = a2 - a1;
  v8 = a1;
  v9 = (a2 - a1) / 120;
  if ( v9 <= 32 )
    goto LABEL_12;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(v7) = a4;
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___(
      &v11,
      v8,
      v4,
      v7);
    v10 = 0x8888888888888889uLL;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v10) = a4;
    if ( (v11 - v8) / 120 >= (v4 - v12) / 120 )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___(v12, v4, a3, v10);
      v4 = v11;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___(v8, v11, a3, v10);
      v8 = v12;
    }
    v9 = (v4 - v8) / 120;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_12:
    if ( v9 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__CHX_MTF_DS::UDPEntry_(
        v8,
        v4);
  }
  else if ( (v4 - v8) / 120 > 1 )
  {
    std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___(
      v8,
      v4);
    do
    {
      std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        v8,
        v4);
      v4 -= 120LL;
    }
    while ( (v4 - v8) / 120 > 1 );
  }
}
