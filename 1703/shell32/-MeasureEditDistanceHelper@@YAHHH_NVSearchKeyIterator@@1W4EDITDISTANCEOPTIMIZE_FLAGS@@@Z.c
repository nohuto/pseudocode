/*
 * XREFs of ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1804BB33C
 * Callers:
 *     ?IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z @ 0x1804BB28C (-IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1804BB33C (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QEAAXXZ @ 0x18046B334 (-Next@SearchKeyIterator@@QEAAXXZ.c)
 *     ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z @ 0x1804BB304 (-IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1804BB33C (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

__int64 __fastcall MeasureEditDistanceHelper(
        int a1,
        int a2,
        bool a3,
        __int128 *a4,
        struct SearchKeyIterator *a5,
        char a6)
{
  struct SearchKeyIterator *v7; // rcx
  int v9; // edi
  int v10; // ebx
  __int64 v11; // xmm3_8
  __int128 v12; // xmm2
  __int128 v13; // xmm0
  SearchKeyIterator *v14; // r9
  __int64 v15; // r8
  __int128 *v16; // r9
  char v17; // r10
  bool v18; // al
  __int64 v19; // xmm1_8
  int v20; // eax
  __int64 v21; // rcx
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
  bool v43; // [rsp+140h] [rbp+40h]

  v42 = 0;
  v7 = a5;
  v9 = a2;
  v10 = 0x7FFFFFFF;
  v29 = *a4;
  v27 = *((_QWORD *)a4 + 2);
  v30 = v27;
  v31 = *(_OWORD *)a5;
  v28 = *((_QWORD *)a5 + 2);
  v32 = v28;
  if ( a2 <= a1 )
  {
    while ( v9 < v10
         && *(_DWORD *)a4 < *((_DWORD *)a4 + 4)
         && *((_DWORD *)a4 + 1)
         && *(_DWORD *)v7 < *((_DWORD *)v7 + 4)
         && *((_DWORD *)v7 + 1) )
    {
      LODWORD(v26) = a3 + 1;
      if ( SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, v7) )
      {
        v12 = v29;
        v11 = v27;
        v42 = 0;
      }
      else
      {
        if ( v42 )
        {
          if ( !SearchKeyIterator::IsEqual(a5, (const struct SearchKeyIterator *)&v29)
            || !SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, (const struct SearchKeyIterator *)&v31) )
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
        v11 = *((_QWORD *)a4 + 2);
        v12 = *a4;
        v27 = v11;
        v29 = *a4;
        v13 = *(_OWORD *)a5;
        v30 = v11;
        v31 = v13;
        v28 = *((_QWORD *)a5 + 2);
        v32 = v28;
      }
      SearchKeyIterator::Next((SearchKeyIterator *)a4);
      SearchKeyIterator::Next(v14);
      v18 = v17 == 0;
      v43 = v17 == 0;
      if ( !v17 )
      {
        if ( (a6 & 1) != 0 )
        {
          v19 = *((_QWORD *)v16 + 2);
          LOBYTE(v15) = 1;
          v33 = *v16;
          v34 = v19;
          v35 = v12;
          v36 = v11;
          v20 = MeasureEditDistanceHelper((unsigned int)a1, (unsigned int)v9, v15, &v35, &v33, 1, v26, v27, v28);
          if ( v20 == v9 )
          {
            v7 = a5;
            if ( v10 >= v20 )
              v10 = v20;
            break;
          }
          v21 = (unsigned int)a1;
          if ( v20 > v9 && v20 <= a1 && v10 >= v20 )
            v10 = v20;
          v18 = v43;
        }
        else
        {
          v21 = (unsigned int)a1;
        }
        if ( (a6 & 2) != 0 )
        {
          v22 = *((_QWORD *)a4 + 2);
          v37 = v31;
          LOBYTE(v15) = v18;
          v38 = v28;
          v23 = *a4;
          v40 = v22;
          v39 = v23;
          v24 = MeasureEditDistanceHelper(v21, (unsigned int)v9, v15, &v39, &v37, 2, v26, v27, v28);
          if ( v24 == v9 )
          {
            v7 = a5;
            if ( v10 >= v24 )
              v10 = v24;
            break;
          }
          if ( v24 > v9 && v24 <= a1 && v10 >= v24 )
            v10 = v24;
        }
      }
      v7 = a5;
      a6 = 3;
      if ( v9 > a1 )
        break;
      a3 = v43;
    }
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
