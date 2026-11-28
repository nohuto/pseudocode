/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802777A4
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802777A4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 *     ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x18027A1B0 (-SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 * Callees:
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__CHX_MTF_DS::UDPEntry_ @ 0x180276408 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__C.c)
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180276750 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7db.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802777A4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 *     std::_Sort_heap_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180277C84 (std--_Sort_heap_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180278188 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172b.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v7 = a2 - a1;
  v8 = 0x8888888888888889uLL;
  v9 = a1;
  v10 = (a2 - a1) / 120;
  if ( v10 <= 32 )
    goto LABEL_11;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(v7) = a4;
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(
      &v12,
      v9,
      v4,
      v7);
    v11 = 0x8888888888888889uLL;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v11) = a4;
    if ( (v12 - v9) / 120 >= (v4 - v13) / 120 )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(v13, v4, a3, v11);
      v4 = v12;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(v9, v12, a3, v11);
      v9 = v13;
    }
    v8 = 0x8888888888888889uLL;
    v10 = (v4 - v9) / 120 + v4 - v9;
  }
  while ( v10 > 32 );
  if ( v10 <= 32 )
  {
LABEL_11:
    if ( v10 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__CHX_MTF_DS::UDPEntry_(
        v9,
        v4);
  }
  else
  {
    if ( (v4 - v9) / 120 > 1 )
      std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___(
        v9,
        v4);
    LOBYTE(v8) = a4;
    std::_Sort_heap_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___(v9, v4, v8);
  }
}
