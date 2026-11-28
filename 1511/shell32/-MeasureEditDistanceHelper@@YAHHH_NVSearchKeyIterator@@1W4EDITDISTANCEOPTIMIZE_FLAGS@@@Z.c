/*
 * XREFs of ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x180577DF8
 * Callers:
 *     ?IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z @ 0x180577D3C (-IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x180577DF8 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QEAAXXZ @ 0x1804E8780 (-Next@SearchKeyIterator@@QEAAXXZ.c)
 *     ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z @ 0x180577DBC (-IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x180577DF8 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

__int64 __fastcall MeasureEditDistanceHelper(
        int a1,
        int a2,
        char a3,
        __int128 *a4,
        struct SearchKeyIterator *a5,
        char a6)
{
  struct SearchKeyIterator *v7; // rcx
  int v9; // edi
  int v10; // ebx
  bool v11; // cc
  __int64 v12; // xmm3_8
  __int128 v13; // xmm2
  __int128 v14; // xmm0
  SearchKeyIterator *v15; // r9
  __int64 v16; // r8
  __int128 *v17; // r9
  char v18; // r10
  __int64 v19; // rcx
  __int64 v20; // xmm1_8
  int v21; // eax
  __int64 v22; // xmm1_8
  __int128 v23; // xmm0
  int v24; // eax
  __int64 v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int128 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int128 v35; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int128 v37; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-30h]
  __int128 v39; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-10h]
  char v42; // [rsp+138h] [rbp+38h]

  v42 = 0;
  v7 = a5;
  v31 = *a4;
  v9 = a2;
  v10 = 0x7FFFFFFF;
  v11 = a2 <= a1;
  v27 = *((_QWORD *)a4 + 2);
  v32 = v27;
  v29 = *(_OWORD *)a5;
  v28 = *((_QWORD *)a5 + 2);
  v30 = v28;
  while ( v11
       && v9 < v10
       && *(_DWORD *)a4 < *((_DWORD *)a4 + 4)
       && *((_DWORD *)a4 + 1)
       && *(_DWORD *)v7 < *((_DWORD *)v7 + 4)
       && *((_DWORD *)v7 + 1) )
  {
    LODWORD(v26) = (a3 != 0) + 1;
    if ( SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, v7) )
    {
      v13 = v31;
      v12 = v27;
      v42 = 0;
    }
    else
    {
      if ( v42 )
      {
        if ( !SearchKeyIterator::IsEqual(a5, (const struct SearchKeyIterator *)&v31)
          || !SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, (const struct SearchKeyIterator *)&v29) )
        {
          v9 += v26;
        }
        v42 = 0;
      }
      else
      {
        v9 += v26;
        v42 = 1;
      }
      v12 = *((_QWORD *)a4 + 2);
      v13 = *a4;
      v27 = v12;
      v31 = *a4;
      v14 = *(_OWORD *)a5;
      v32 = v12;
      v29 = v14;
      v28 = *((_QWORD *)a5 + 2);
      v30 = v28;
    }
    SearchKeyIterator::Next((SearchKeyIterator *)a4);
    SearchKeyIterator::Next(v15);
    if ( v18 )
    {
      a3 = 0;
    }
    else
    {
      v19 = (unsigned int)a1;
      if ( (a6 & 1) != 0 )
      {
        v20 = *((_QWORD *)v17 + 2);
        LOBYTE(v16) = 1;
        v37 = *v17;
        v38 = v20;
        v33 = v13;
        v34 = v12;
        v21 = MeasureEditDistanceHelper((unsigned int)a1, (unsigned int)v9, v16, &v33, &v37, 1, v26, v27, v28);
        if ( v21 == v9 )
        {
          v7 = a5;
          if ( v10 >= v21 )
            v10 = v21;
          break;
        }
        v19 = (unsigned int)a1;
        if ( v21 > v9 && v21 <= a1 && v10 >= v21 )
          v10 = v21;
      }
      if ( (a6 & 2) == 0 )
        goto LABEL_32;
      v22 = *((_QWORD *)a4 + 2);
      v35 = v29;
      LOBYTE(v16) = 1;
      v36 = v28;
      v23 = *a4;
      v40 = v22;
      v39 = v23;
      v24 = MeasureEditDistanceHelper(v19, (unsigned int)v9, v16, &v39, &v35, 2, v26, v27, v28);
      if ( v24 == v9 )
      {
        v7 = a5;
        if ( v10 >= v24 )
          v10 = v24;
        break;
      }
      if ( v24 > v9 )
      {
        a3 = 1;
        if ( v24 <= a1 && v10 >= v24 )
          v10 = v24;
      }
      else
      {
LABEL_32:
        a3 = 1;
      }
    }
    v7 = a5;
    v11 = v9 <= a1;
    a6 = 3;
  }
  if ( (*(_DWORD *)v7 >= *((_DWORD *)v7 + 4) || !*((_DWORD *)v7 + 1))
    && (*(_DWORD *)a4 < *((_DWORD *)a4 + 4) && *((_DWORD *)a4 + 1) || !v9) )
  {
    v9 = a1 + 1;
  }
  if ( v9 < v10 )
    return (unsigned int)v9;
  return (unsigned int)v10;
}
