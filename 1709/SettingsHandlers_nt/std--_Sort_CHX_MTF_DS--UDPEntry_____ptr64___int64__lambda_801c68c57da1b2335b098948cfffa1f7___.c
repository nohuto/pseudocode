/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180232BA0
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180232BA0 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 *     ?ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x180234C90 (-ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 * Callees:
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7__CHX_MTF_DS::UDPEntry_ @ 0x180231868 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7__C.c)
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180231B98 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_801c68c57da1.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180232554 (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_801c68c57da1b2335b0.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180232BA0 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x18023354C (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___(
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
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___(
      &v11,
      v8,
      v4,
      v7);
    v10 = 0x8888888888888889uLL;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v10) = a4;
    if ( (v11 - v8) / 120 >= (v4 - v12) / 120 )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___(v12, v4, a3, v10);
      v4 = v11;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___(v8, v11, a3, v10);
      v8 = v12;
    }
    v9 = (v4 - v8) / 120;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_12:
    if ( v9 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7__CHX_MTF_DS::UDPEntry_(
        v8,
        v4);
  }
  else if ( (v4 - v8) / 120 > 1 )
  {
    std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___(
      (__int64)v8,
      (__int64)v4);
    do
    {
      std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___(
        v8,
        (__int64)v4);
      v4 -= 120;
    }
    while ( (v4 - v8) / 120 > 1 );
  }
}
