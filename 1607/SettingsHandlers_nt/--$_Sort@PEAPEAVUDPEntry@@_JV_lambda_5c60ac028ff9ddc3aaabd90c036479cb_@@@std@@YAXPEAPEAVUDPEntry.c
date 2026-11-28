/*
 * XREFs of ??$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@0_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171858
 * Callers:
 *     ??$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@0_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171858 (--$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry.c)
 *     ?SortEntries@UDPEngine@@MEAAXAEAV?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@@Z @ 0x1801738F0 (-SortEntries@UDPEngine@@MEAAXAEAV-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@@.c)
 * Callees:
 *     ??$_Adjust_heap@PEAPEAVUDPEntry@@_JPEAV1@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@_J1$$QEAPEAV1@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x1801706D8 (--$_Adjust_heap@PEAPEAVUDPEntry@@_JPEAV1@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPE.c)
 *     ??$_Insertion_sort1@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@PEAV1@@std@@YAXPEAPEAVUDPEntry@@0V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@0@Z @ 0x180170C8C (--$_Insertion_sort1@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@PEAV1@@std@@YAX.c)
 *     ??$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@0_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171858 (--$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry.c)
 *     ??$_Unguarded_partition@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YA?AU?$pair@PEAPEAVUDPEntry@@PEAPEAV1@@0@PEAPEAVUDPEntry@@0V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171FF0 (--$_Unguarded_partition@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YA-AU.c)
 */

void __fastcall std::_Sort<UDPEntry * *,__int64,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
        char *a1,
        char *a2,
        __int64 a3,
        char a4)
{
  char *v5; // rsi
  __int64 v6; // rax
  char *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rsi
  char *v11; // rsi
  char *v12; // [rsp+30h] [rbp-10h] BYREF
  char *v13; // [rsp+38h] [rbp-8h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  char *v15; // [rsp+68h] [rbp+28h] BYREF
  char v16; // [rsp+78h] [rbp+38h]

  v16 = a4;
  v15 = a2;
  v5 = a2;
  v6 = (a2 - a1) >> 3;
  v7 = a1;
  if ( v6 <= 32 )
    goto LABEL_16;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(&v12, v7, v5);
    LOBYTE(v8) = v16;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v12 - v7) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v5 - v13) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort<UDPEntry * *,__int64,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(v13, v5, a3, v8);
      v5 = v12;
      v15 = v12;
    }
    else
    {
      std::_Sort<UDPEntry * *,__int64,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(v7, v12, a3, v8);
      v7 = v13;
    }
    v6 = (v5 - v7) >> 3;
  }
  while ( v6 > 32 );
  if ( v6 <= 32 )
  {
LABEL_16:
    if ( v6 > 1 )
      std::_Insertion_sort1<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_,UDPEntry *>(v7, v5);
  }
  else
  {
    v9 = (v5 - v7) >> 3;
    if ( v9 > 1 )
    {
      if ( v9 / 2 > 0 )
      {
        v10 = v9 / 2;
        do
        {
          --v10;
          v14 = *(_QWORD *)&v7[8 * v10];
          std::_Adjust_heap<UDPEntry * *,__int64,UDPEntry *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
            (__int64)v7,
            v10,
            v9,
            &v14);
        }
        while ( v10 > 0 );
        v5 = v15;
      }
      v11 = v5 - 8;
      v14 = 8LL - (_QWORD)v7;
      do
      {
        v15 = *(char **)v11;
        *(_QWORD *)v11 = *(_QWORD *)v7;
        std::_Adjust_heap<UDPEntry * *,__int64,UDPEntry *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
          (__int64)v7,
          0LL,
          (v11 - v7) >> 3,
          &v15);
        v11 -= 8;
      }
      while ( (__int64)((unsigned __int64)&v11[v14] & 0xFFFFFFFFFFFFFFF8uLL) > 8 );
    }
  }
}
