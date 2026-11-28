/*
 * XREFs of ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800236B8
 * Callers:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180027430 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEA_KPEAPEA_KV?$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAU?$_Wrap_alloc@V?$allocator@PEA_K@std@@@0@@Z @ 0x18001F854 (--$_Uninitialized_copy@PEAPEA_KPEAPEA_KV-$allocator@PEA_K@std@@@std@@YAPEAPEA_KPEAPEA_K00AEAU-$_.c)
 *     ?_Xlen@?$deque@_KV?$allocator@_K@std@@@std@@IEBAXXZ @ 0x180024A00 (-_Xlen@-$deque@_KV-$allocator@_K@std@@@std@@IEBAXXZ.c)
 *     ?allocate@?$_Wrap_alloc@V?$allocator@PEA_K@std@@@std@@QEAAPEAPEA_K_K@Z @ 0x180024A34 (-allocate@-$_Wrap_alloc@V-$allocator@PEA_K@std@@@std@@QEAAPEAPEA_K_K@Z.c)
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@PEA_K@std@@@std@@QEAAXPEAPEA_K_K@Z @ 0x1800250E0 (-deallocate@-$_Wrap_alloc@V-$allocator@PEA_K@std@@@std@@QEAAXPEAPEA_K_K@Z.c)
 *     ?max_size@?$_Wrap_alloc@V?$allocator@_K@std@@@std@@QEBA_KU_Nil@2@@Z @ 0x180052EBC (-max_size@-$_Wrap_alloc@V-$allocator@_K@std@@@std@@QEBA_KU_Nil@2@@Z.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::_Growmap(__int64 *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  char v3[8]; // [rsp+20h] [rbp-308h] BYREF
  char *v4; // [rsp+28h] [rbp-300h]
  char v5; // [rsp+30h] [rbp-2F8h]
  unsigned __int64 i; // [rsp+38h] [rbp-2F0h]
  unsigned __int64 v7; // [rsp+40h] [rbp-2E8h]
  char *v8; // [rsp+48h] [rbp-2E0h]
  __int64 *v9; // [rsp+50h] [rbp-2D8h]
  __int64 v10; // [rsp+58h] [rbp-2D0h]
  char *v11; // [rsp+60h] [rbp-2C8h]
  char *v12; // [rsp+68h] [rbp-2C0h]
  char *v13; // [rsp+70h] [rbp-2B8h]
  __int64 *v14; // [rsp+78h] [rbp-2B0h]
  __int64 *v15; // [rsp+80h] [rbp-2A8h]
  __int64 *v16; // [rsp+88h] [rbp-2A0h]
  __int64 *v17; // [rsp+90h] [rbp-298h]
  __int64 *v18; // [rsp+98h] [rbp-290h]
  __int64 *v19; // [rsp+A0h] [rbp-288h]
  __int64 *v20; // [rsp+A8h] [rbp-280h]
  __int64 *v21; // [rsp+B0h] [rbp-278h]
  __int64 *v22; // [rsp+B8h] [rbp-270h]
  __int64 *v23; // [rsp+C0h] [rbp-268h]
  __int64 *v24; // [rsp+C8h] [rbp-260h]
  __int64 *v25; // [rsp+D0h] [rbp-258h]
  __int64 *v26; // [rsp+D8h] [rbp-250h]
  unsigned __int64 v27; // [rsp+E0h] [rbp-248h]
  __int64 *v28; // [rsp+E8h] [rbp-240h]
  __int64 *v29; // [rsp+F0h] [rbp-238h]
  __int64 *v30; // [rsp+F8h] [rbp-230h]
  __int64 *v31; // [rsp+100h] [rbp-228h]
  __int64 *v32; // [rsp+108h] [rbp-220h]
  __int64 *v33; // [rsp+110h] [rbp-218h]
  __int64 *v34; // [rsp+118h] [rbp-210h]
  __int64 *v35; // [rsp+120h] [rbp-208h]
  __int64 *v36; // [rsp+128h] [rbp-200h]
  __int64 *v37; // [rsp+130h] [rbp-1F8h]
  __int64 *v38; // [rsp+138h] [rbp-1F0h]
  __int64 *v39; // [rsp+140h] [rbp-1E8h]
  __int64 *v40; // [rsp+148h] [rbp-1E0h]
  __int64 *v41; // [rsp+150h] [rbp-1D8h]
  __int64 *v42; // [rsp+158h] [rbp-1D0h]
  __int64 *v43; // [rsp+160h] [rbp-1C8h]
  __int64 *v44; // [rsp+168h] [rbp-1C0h]
  __int64 *v45; // [rsp+170h] [rbp-1B8h]
  __int64 *v46; // [rsp+178h] [rbp-1B0h]
  __int64 *v47; // [rsp+180h] [rbp-1A8h]
  __int64 *v48; // [rsp+188h] [rbp-1A0h]
  __int64 *v49; // [rsp+190h] [rbp-198h]
  __int64 *v50; // [rsp+198h] [rbp-190h]
  __int64 *v51; // [rsp+1A0h] [rbp-188h]
  char *v52; // [rsp+1A8h] [rbp-180h]
  char *v53; // [rsp+1B0h] [rbp-178h]
  unsigned __int64 v54; // [rsp+1B8h] [rbp-170h]
  char *v55; // [rsp+1C0h] [rbp-168h]
  char *v56; // [rsp+1C8h] [rbp-160h]
  __int64 v57; // [rsp+1D0h] [rbp-158h]
  __int64 *v58; // [rsp+1D8h] [rbp-150h]
  __int64 *v59; // [rsp+1E0h] [rbp-148h]
  __int64 *v60; // [rsp+1E8h] [rbp-140h]
  __int64 *v61; // [rsp+1F0h] [rbp-138h]
  __int64 *v62; // [rsp+1F8h] [rbp-130h]
  __int64 *v63; // [rsp+200h] [rbp-128h]
  __int64 *v64; // [rsp+208h] [rbp-120h]
  __int64 *v65; // [rsp+210h] [rbp-118h]
  __int64 *v66; // [rsp+218h] [rbp-110h]
  __int64 *v67; // [rsp+220h] [rbp-108h]
  __int64 *v68; // [rsp+228h] [rbp-100h]
  __int64 *v69; // [rsp+230h] [rbp-F8h]
  char *v70; // [rsp+238h] [rbp-F0h]
  char *v71; // [rsp+240h] [rbp-E8h]
  __int64 v72; // [rsp+248h] [rbp-E0h]
  __int64 *v73; // [rsp+250h] [rbp-D8h]
  __int64 *v74; // [rsp+258h] [rbp-D0h]
  __int64 *v75; // [rsp+260h] [rbp-C8h]
  __int64 *v76; // [rsp+268h] [rbp-C0h]
  __int64 *v77; // [rsp+270h] [rbp-B8h]
  __int64 *v78; // [rsp+278h] [rbp-B0h]
  __int64 *v79; // [rsp+280h] [rbp-A8h]
  __int64 *v80; // [rsp+288h] [rbp-A0h]
  __int64 *v81; // [rsp+290h] [rbp-98h]
  __int64 *v82; // [rsp+298h] [rbp-90h]
  __int64 *v83; // [rsp+2A0h] [rbp-88h]
  __int64 *v84; // [rsp+2A8h] [rbp-80h]
  __int64 *v85; // [rsp+2B0h] [rbp-78h]
  __int64 *v86; // [rsp+2B8h] [rbp-70h]
  __int64 *v87; // [rsp+2C0h] [rbp-68h]
  __int64 *v88; // [rsp+2C8h] [rbp-60h]
  __int64 *v89; // [rsp+2D0h] [rbp-58h]
  __int64 *v90; // [rsp+2D8h] [rbp-50h]
  __int64 *v91; // [rsp+2E0h] [rbp-48h]
  __int64 *v92; // [rsp+2E8h] [rbp-40h]
  __int64 *v93; // [rsp+2F0h] [rbp-38h]
  __int64 *v94; // [rsp+2F8h] [rbp-30h]
  __int64 *v95; // [rsp+300h] [rbp-28h]
  __int64 *v96; // [rsp+308h] [rbp-20h]
  unsigned __int64 v98; // [rsp+338h] [rbp+10h]
  unsigned __int64 v99; // [rsp+338h] [rbp+10h]

  v98 = a2;
  v14 = a1;
  v15 = a1;
  v93 = a1;
  v16 = a1;
  v17 = a1;
  v18 = a1 + 2;
  if ( a1[2] )
  {
    v19 = a1;
    v20 = a1;
    v21 = a1 + 2;
    v10 = a1[2];
  }
  else
  {
    v10 = 1LL;
  }
  for ( i = v10; ; i *= 2LL )
  {
    v22 = a1;
    v23 = a1;
    v24 = a1 + 2;
    if ( i - a1[2] >= v98 && i >= 8 )
      break;
    v25 = a1;
    v26 = a1;
    LOBYTE(a2) = v5;
    v27 = std::_Wrap_alloc<std::allocator<unsigned __int64>>::max_size(a1, a2);
    a2 = v27 % 2;
    if ( v27 / 2 - i < i )
      std::deque<unsigned __int64>::_Xlen(a1, a2);
  }
  v28 = a1;
  v29 = a1;
  v30 = a1 + 2;
  v99 = i - a1[2];
  v31 = a1;
  v32 = a1;
  v33 = a1 + 3;
  v7 = a1[3] / 2uLL;
  v34 = a1;
  v35 = a1;
  v36 = a1 + 2;
  v8 = (char *)std::_Wrap_alloc<std::allocator<unsigned __int64 *>>::allocate(v3, v99 + a1[2]);
  v4 = &v8[8 * v7];
  v37 = a1;
  v38 = a1;
  v44 = a1 + 1;
  v39 = a1;
  v40 = a1;
  v43 = a1 + 2;
  v41 = a1;
  v42 = a1;
  v45 = a1 + 1;
  v4 = (char *)std::_Uninitialized_copy<unsigned __int64 * *,unsigned __int64 * *,std::allocator<unsigned __int64 *>>(
                 a1[1] + 8 * v7,
                 a1[1] + 8 * a1[2],
                 (__int64)v4,
                 (__int64)v3);
  if ( v7 > v99 )
  {
    v58 = a1;
    v59 = a1;
    v62 = a1 + 1;
    v60 = a1;
    v61 = a1;
    v63 = a1 + 1;
    std::_Uninitialized_copy<unsigned __int64 * *,unsigned __int64 * *,std::allocator<unsigned __int64 *>>(
      a1[1],
      a1[1] + 8 * v99,
      (__int64)v4,
      (__int64)v3);
    v64 = a1;
    v65 = a1;
    v68 = a1 + 1;
    v66 = a1;
    v67 = a1;
    v69 = a1 + 1;
    v4 = (char *)std::_Uninitialized_copy<unsigned __int64 * *,unsigned __int64 * *,std::allocator<unsigned __int64 *>>(
                   a1[1] + 8 * v99,
                   a1[1] + 8 * v7,
                   (__int64)v8,
                   (__int64)v3);
    v70 = &v4[8 * v99];
    v13 = v4;
    v71 = v70;
    v72 = 8 * v99;
    memset(v4, 0, 8 * v99);
  }
  else
  {
    v46 = a1;
    v47 = a1;
    v50 = a1 + 1;
    v48 = a1;
    v49 = a1;
    v51 = a1 + 1;
    v4 = (char *)std::_Uninitialized_copy<unsigned __int64 * *,unsigned __int64 * *,std::allocator<unsigned __int64 *>>(
                   a1[1],
                   a1[1] + 8 * v7,
                   (__int64)v4,
                   (__int64)v3);
    v52 = &v4[8 * (v99 - v7)];
    v11 = v4;
    v53 = v52;
    v54 = 8 * (v99 - v7);
    memset(v4, 0, v54);
    v55 = &v8[8 * v7];
    v12 = v8;
    v56 = v55;
    v57 = 8 * v7;
    memset(v8, 0, 8 * v7);
  }
  v73 = a1;
  v74 = a1;
  v94 = a1 + 1;
  v75 = a1;
  v76 = a1;
  v95 = a1 + 2;
  v77 = a1;
  v78 = a1;
  v96 = a1 + 1;
  v79 = a1;
  v80 = a1;
  v81 = a1 + 1;
  if ( a1[1] )
  {
    v82 = a1;
    v83 = a1;
    v86 = a1 + 2;
    v84 = a1;
    v85 = a1;
    v87 = a1 + 1;
    std::_Wrap_alloc<std::allocator<unsigned __int64 *>>::deallocate(v3, a1[1], a1[2]);
  }
  v88 = a1;
  v89 = a1;
  v90 = a1 + 1;
  a1[1] = (__int64)v8;
  v91 = a1;
  v92 = a1;
  v9 = a1 + 2;
  result = v99 + a1[2];
  a1[2] = result;
  return result;
}
