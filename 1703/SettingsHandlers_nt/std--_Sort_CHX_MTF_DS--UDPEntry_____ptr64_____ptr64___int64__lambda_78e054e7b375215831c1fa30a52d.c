/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802775FC
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802775FC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d.c)
 *     ?SortEntries@UDPEngine@CHX_MTF_DS@@MEAAXAEAV?$vector@PEAVUDPEntry@CHX_MTF_DS@@V?$allocator@PEAVUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18027A7A0 (-SortEntries@UDPEngine@CHX_MTF_DS@@MEAAXAEAV-$vector@PEAVUDPEntry@CHX_MTF_DS@@V-$allocator@PEAVU.c)
 * Callees:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180275E68 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS--UDPEntry_____ptr6.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__CHX_MTF_DS::UDPEntry_____ptr64_ @ 0x18027635C (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802775FC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180277FC0 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1f.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v6; // rax
  char *v7; // rbp
  char *v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // rbp
  char *v12; // rbp
  char *v13; // [rsp+30h] [rbp-28h] BYREF
  char *v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  char *v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  v4 = a4;
  v6 = (a2 - a1) >> 3;
  v7 = a2;
  v8 = a1;
  if ( v6 <= 32 )
    goto LABEL_16;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
      &v13,
      v8,
      v7,
      a4);
    LOBYTE(v9) = v4;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v13 - v8) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v7 - v14) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___(
        v14,
        v7,
        a3,
        v9);
      v7 = v13;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64__lambda_78e054e7b375215831c1fa30a52d9999___(
        v8,
        v13,
        a3,
        v9);
      v8 = v14;
    }
    v6 = (v7 - v8) >> 3;
  }
  while ( v6 > 32 );
  v16 = v7;
  if ( v6 <= 32 )
  {
LABEL_16:
    if ( v6 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__CHX_MTF_DS::UDPEntry_____ptr64_(
        v8,
        v7);
  }
  else
  {
    v10 = (v7 - v8) >> 3;
    if ( v10 > 1 )
    {
      if ( v10 / 2 > 0 )
      {
        v11 = v10 / 2;
        do
        {
          --v11;
          v15 = *(_QWORD *)&v8[8 * v11];
          std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
            (__int64)v8,
            v11,
            v10,
            &v15);
        }
        while ( v11 > 0 );
        v7 = v16;
      }
      v12 = v7 - 8;
      v15 = 8LL - (_QWORD)v8;
      do
      {
        v16 = *(char **)v12;
        *(_QWORD *)v12 = *(_QWORD *)v8;
        std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___(
          (__int64)v8,
          0LL,
          (v12 - v8) >> 3,
          &v16);
        v12 -= 8;
      }
      while ( (__int64)((unsigned __int64)&v12[v15] & 0xFFFFFFFFFFFFFFF8uLL) > 8 );
    }
  }
}
