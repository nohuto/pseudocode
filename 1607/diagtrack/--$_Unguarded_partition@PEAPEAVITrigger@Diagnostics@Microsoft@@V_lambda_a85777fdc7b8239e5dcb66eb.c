/*
 * XREFs of ??$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YA?AU?$pair@PEAPEAVITrigger@Diagnostics@Microsoft@@PEAPEAV123@@0@PEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085D18
 * Callers:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085B60 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@s.c)
 * Callees:
 *     ??$_Median@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@00V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085AA4 (--$_Median@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@s.c)
 */

unsigned __int64 **__fastcall std::_Unguarded_partition<Microsoft::Diagnostics::ITrigger * *,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
        unsigned __int64 **a1,
        unsigned __int64 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 *v6; // rbx
  unsigned __int64 *v7; // r9
  unsigned __int64 *v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 *v11; // r10
  unsigned __int64 *v12; // r11
  unsigned __int64 v13; // rcx
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // rax
  bool v16; // zf
  unsigned __int64 *v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 *v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 **result; // rax

  v6 = &a2[((__int64)(a3 - (_QWORD)a2) >> 3) / 2];
  std::_Median<Microsoft::Diagnostics::ITrigger * *,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
    a2,
    v6,
    (unsigned __int64 *)(a3 - 8));
  v7 = v6 + 1;
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 1;
      v9 = *(_QWORD *)(*(v6 - 1) + 24);
      if ( v9 < *(_QWORD *)(*v6 + 24) )
        break;
      if ( *(_QWORD *)(*v6 + 24) < v9 )
        break;
      --v6;
    }
    while ( a2 < v8 );
  }
  if ( (unsigned __int64)v7 < a3 )
  {
    v10 = *(_QWORD *)(*v6 + 24);
    do
    {
      if ( *(_QWORD *)(*v7 + 24) < v10 )
        break;
      if ( v10 < *(_QWORD *)(*v7 + 24) )
        break;
      ++v7;
    }
    while ( (unsigned __int64)v7 < a3 );
  }
  v11 = v7;
  v12 = v6;
  while ( 1 )
  {
    while ( (unsigned __int64)v11 < a3 )
    {
      v13 = *(_QWORD *)(*v11 + 24);
      if ( *(_QWORD *)(*v6 + 24) < v13 )
        goto LABEL_15;
      if ( v13 < *(_QWORD *)(*v6 + 24) )
        break;
      v14 = v7++;
      if ( v14 != v11 )
      {
        v15 = *(v7 - 1);
        *(v7 - 1) = *v11;
        *v11 = v15;
      }
LABEL_15:
      ++v11;
    }
    v16 = v12 == a2;
    if ( v12 > a2 )
    {
      v17 = v12 - 1;
      do
      {
        v18 = *v17;
        v19 = *(_QWORD *)(*v6 + 24);
        if ( *(_QWORD *)(*v17 + 24) >= v19 )
        {
          if ( v19 < *(_QWORD *)(v18 + 24) )
            break;
          if ( --v6 != v17 )
          {
            v20 = *v6;
            *v6 = v18;
            *v17 = v20;
          }
        }
        --v12;
        --v17;
      }
      while ( a2 < v12 );
      v16 = v12 == a2;
    }
    if ( v16 )
      break;
    --v12;
    if ( v11 != (unsigned __int64 *)a3 )
    {
      v26 = *v11;
      *v11 = *v12;
      *v12 = v26;
      goto LABEL_15;
    }
    if ( v12 != --v6 )
    {
      v24 = *v12;
      *v12 = *v6;
      *v6 = v24;
    }
    v25 = *v6;
    *v6 = *--v7;
    *v7 = v25;
  }
  if ( v11 != (unsigned __int64 *)a3 )
  {
    if ( v7 != v11 )
    {
      v21 = *v6;
      *v6 = *v7;
      *v7 = v21;
    }
    v22 = v6;
    ++v7;
    ++v6;
    v23 = *v22;
    *v22 = *v11;
    *v11 = v23;
    goto LABEL_15;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
