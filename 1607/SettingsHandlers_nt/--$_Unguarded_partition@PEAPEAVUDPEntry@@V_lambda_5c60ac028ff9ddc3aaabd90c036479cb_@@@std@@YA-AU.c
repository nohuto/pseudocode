/*
 * XREFs of ??$_Unguarded_partition@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YA?AU?$pair@PEAPEAVUDPEntry@@PEAPEAV1@@0@PEAPEAVUDPEntry@@0V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171FF0
 * Callers:
 *     ??$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@0_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171858 (--$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry.c)
 * Callees:
 *     ??$_Median@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@00V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x18017133C (--$_Median@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry.c)
 *     _lambda_8451ea70c133eeedecf0848f2af0a4df_::operator() @ 0x180172870 (_lambda_8451ea70c133eeedecf0848f2af0a4df_--operator().c)
 */

__int64 **__fastcall std::_Unguarded_partition<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 *v10; // rsi
  __int64 *v11; // r14
  bool v12; // zf
  __int64 *v13; // r15
  __int64 v14; // rcx
  __int64 *v15; // rdx
  __int64 v16; // rcx
  __int64 **result; // rax

  v6 = &a2[(a3 - a2) / 2];
  std::_Median<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(a2, v6, a3 - 1);
  v8 = v6 + 1;
  if ( a2 < v6 )
  {
    do
    {
      v9 = v6 - 1;
      if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *(v6 - 1), *v6) )
        break;
      if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *v6, *v9) )
        break;
      --v6;
    }
    while ( a2 < v9 );
  }
  while ( v8 < a3
       && !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *v8, *v6)
       && !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *v6, *v8) )
    ++v8;
  v10 = v8;
  v11 = v6;
  while ( 1 )
  {
    if ( v10 < a3 )
    {
      if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *v6, *v10) )
        goto LABEL_15;
      if ( !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *v10, *v6) )
      {
        v7 = *v8;
        *v8 = *v10;
        *v10 = v7;
LABEL_14:
        ++v8;
        goto LABEL_15;
      }
    }
    v12 = v11 == a2;
    if ( v11 > a2 )
    {
      do
      {
        v13 = v11 - 1;
        if ( !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *(v11 - 1), *v6) )
        {
          if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v7, *v6, *v13) )
            break;
          v7 = *--v6;
          *v6 = *v13;
          *v13 = v7;
        }
        --v11;
      }
      while ( a2 < v13 );
      v12 = v11 == a2;
    }
    if ( v12 )
      break;
    --v11;
    if ( v10 == a3 )
    {
      if ( v11 != --v6 )
      {
        v16 = *v11;
        *v11 = *v6;
        *v6 = v16;
      }
      v7 = *v6;
      *v6 = *--v8;
      *v8 = v7;
    }
    else
    {
      v7 = *v10;
      *v10 = *v11;
      *v11 = v7;
LABEL_15:
      ++v10;
    }
  }
  if ( v10 != a3 )
  {
    if ( v8 != v10 )
    {
      v14 = *v6;
      *v6 = *v8;
      *v8 = v14;
    }
    v15 = v6++;
    v7 = *v15;
    *v15 = *v10;
    *v10 = v7;
    goto LABEL_14;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v8;
  return result;
}
