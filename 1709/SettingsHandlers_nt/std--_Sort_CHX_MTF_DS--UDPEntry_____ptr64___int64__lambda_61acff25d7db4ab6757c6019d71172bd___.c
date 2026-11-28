/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802329C8
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802329C8 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 *     ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x1802350B0 (-SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 * Callees:
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__CHX_MTF_DS::UDPEntry_ @ 0x180231780 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__C.c)
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180231AC8 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7db.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802324A8 (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7db4ab6757.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802329C8 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180233268 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172b.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(
        char *a1,
        char *a2,
        __int64 a3,
        char a4)
{
  char *v4; // rdi
  signed __int64 v7; // r9
  char *v8; // rbp
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  char *v11; // [rsp+30h] [rbp-18h] BYREF
  char *v12; // [rsp+38h] [rbp-10h]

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
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
      &v11,
      v8,
      v4,
      v7);
    v10 = 0x8888888888888889uLL;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v10) = a4;
    if ( (v11 - v8) / 120 >= (v4 - v12) / 120 )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(v12, v4, a3, v10);
      v4 = v11;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(v8, v11, a3, v10);
      v8 = v12;
    }
    v9 = (v4 - v8) / 120;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_12:
    if ( v9 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__CHX_MTF_DS::UDPEntry_(
        v8,
        v4);
  }
  else if ( (v4 - v8) / 120 > 1 )
  {
    std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___(
      (__int64)v8,
      (__int64)v4);
    do
    {
      std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___(
        v8,
        (__int64)v4);
      v4 -= 120;
    }
    while ( (v4 - v8) / 120 > 1 );
  }
}
