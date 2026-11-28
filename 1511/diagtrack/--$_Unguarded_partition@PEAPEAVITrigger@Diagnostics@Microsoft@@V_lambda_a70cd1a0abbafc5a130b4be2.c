/*
 * XREFs of ??$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YA?AU?$pair@PEAPEAVITrigger@Diagnostics@Microsoft@@PEAPEAV123@@0@PEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0DAC
 * Callers:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 * Callees:
 *     ??$_Median@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@00V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0CF0 (--$_Median@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 */

unsigned __int64 **__fastcall std::_Unguarded_partition<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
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
  unsigned __int64 v14; // rax
  bool v15; // zf
  unsigned __int64 *v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 *v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 **result; // rax

  v6 = &a2[((__int64)(a3 - (_QWORD)a2) >> 3) / 2];
  std::_Median<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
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
    if ( (unsigned __int64)v11 < a3 )
    {
      v13 = *(_QWORD *)(*v11 + 24);
      if ( *(_QWORD *)(*v6 + 24) < v13 )
        goto LABEL_15;
      if ( v13 >= *(_QWORD *)(*v6 + 24) )
      {
        v14 = *v7;
        *v7 = *v11;
        *v11 = v14;
LABEL_14:
        ++v7;
        goto LABEL_15;
      }
    }
    v15 = v12 == a2;
    if ( v12 > a2 )
    {
      do
      {
        v16 = v12 - 1;
        v17 = *(v12 - 1);
        v18 = *(_QWORD *)(*v6 + 24);
        if ( *(_QWORD *)(v17 + 24) >= v18 )
        {
          if ( v18 < *(_QWORD *)(v17 + 24) )
            break;
          v19 = *--v6;
          *v6 = v17;
          *v16 = v19;
        }
        --v12;
      }
      while ( a2 < v16 );
      v15 = v12 == a2;
    }
    if ( v15 )
      break;
    --v12;
    if ( v11 == (unsigned __int64 *)a3 )
    {
      if ( v12 != --v6 )
      {
        v23 = *v12;
        *v12 = *v6;
        *v6 = v23;
      }
      v24 = *v6;
      *v6 = *--v7;
      *v7 = v24;
    }
    else
    {
      v25 = *v11;
      *v11 = *v12;
      *v12 = v25;
LABEL_15:
      ++v11;
    }
  }
  if ( v11 != (unsigned __int64 *)a3 )
  {
    if ( v7 != v11 )
    {
      v20 = *v6;
      *v6 = *v7;
      *v7 = v20;
    }
    v21 = v6++;
    v22 = *v21;
    *v21 = *v11;
    *v11 = v22;
    goto LABEL_14;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
