/*
 * XREFs of ??$_Unguarded_partition@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YA?AU?$pair@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAV12@@0@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV20@1@Z@Z @ 0x180455848
 * Callers:
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x180455628 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_Median@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x1804554AC (--$_Median@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXP.c)
 */

__int64 **__fastcall std::_Unguarded_partition<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(__int64 *, __int64 *))
{
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 *v10; // rsi
  __int64 *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rcx
  bool v14; // zf
  __int64 *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 **result; // rax

  v7 = &a2[2 * ((((char *)a3 - (char *)a2) >> 4) / 2)];
  std::_Median<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
    a2,
    v7,
    a3 - 2,
    a4);
  v8 = v7 + 2;
  if ( a2 < v7 )
  {
    do
    {
      v9 = v7 - 2;
      if ( a4(v7 - 2, v7) )
        break;
      if ( a4(v7, v7 - 2) )
        break;
      v7 -= 2;
    }
    while ( a2 < v9 );
  }
  while ( v8 < a3 && !a4(v8, v7) && !a4(v7, v8) )
    v8 += 2;
  v10 = v8;
  v11 = v7;
  while ( 1 )
  {
    if ( v10 < a3 )
    {
      if ( a4(v7, v10) )
        goto LABEL_15;
      if ( !a4(v10, v7) )
      {
        v12 = v8[1];
        v8[1] = v10[1];
        v10[1] = v12;
        v13 = *v8;
        *v8 = *v10;
        *v10 = v13;
LABEL_14:
        v8 += 2;
        goto LABEL_15;
      }
    }
    v14 = v11 == a2;
    if ( v11 > a2 )
    {
      v15 = v11 - 2;
      do
      {
        if ( !a4(v15, v7) )
        {
          if ( a4(v7, v15) )
            break;
          v7 -= 2;
          v16 = v7[1];
          v7[1] = v15[1];
          v15[1] = v16;
          v17 = *v7;
          *v7 = *v15;
          *v15 = v17;
        }
        v11 -= 2;
        v15 -= 2;
      }
      while ( a2 < v11 );
      v14 = v11 == a2;
    }
    if ( v14 )
      break;
    v11 -= 2;
    if ( v10 == a3 )
    {
      v7 -= 2;
      if ( v11 != v7 )
      {
        v23 = v11[1];
        v11[1] = v7[1];
        v7[1] = v23;
        v24 = *v11;
        *v11 = *v7;
        *v7 = v24;
      }
      v25 = *(v8 - 1);
      v8 -= 2;
      v26 = v7[1];
      v7[1] = v25;
      v8[1] = v26;
      v27 = *v7;
      *v7 = *v8;
      *v8 = v27;
    }
    else
    {
      v28 = v10[1];
      v10[1] = v11[1];
      v11[1] = v28;
      v29 = *v10;
      *v10 = *v11;
      *v11 = v29;
LABEL_15:
      v10 += 2;
    }
  }
  if ( v10 != a3 )
  {
    if ( v8 != v10 )
    {
      v18 = v7[1];
      v7[1] = v8[1];
      v8[1] = v18;
      v19 = *v7;
      *v7 = *v8;
      *v8 = v19;
    }
    v20 = v7;
    v7 += 2;
    v21 = v20[1];
    v20[1] = v10[1];
    v10[1] = v21;
    v22 = *v20;
    *v20 = *v10;
    *v10 = v22;
    goto LABEL_14;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v8;
  return result;
}
