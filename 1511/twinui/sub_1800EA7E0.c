/*
 * XREFs of sub_1800EA7E0 @ 0x1800EA7E0
 * Callers:
 *     sub_1800EBEB0 @ 0x1800EBEB0 (sub_1800EBEB0.c)
 *     sub_180231140 @ 0x180231140 (sub_180231140.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EA754 @ 0x1800EA754 (sub_1800EA754.c)
 *     sub_1800EA7B8 @ 0x1800EA7B8 (sub_1800EA7B8.c)
 *     sub_1800EAB74 @ 0x1800EAB74 (sub_1800EAB74.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800EA7E0(__int64 a1)
{
  unsigned int v1; // edx
  _DWORD *v3; // rcx
  unsigned int v4; // edx
  int v5; // edx
  unsigned __int64 v6; // rcx
  int v7; // edx
  unsigned __int16 *v8; // rax
  unsigned int v9; // ecx
  unsigned __int16 *v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  unsigned __int16 *v16; // rax
  unsigned int v17; // edx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  unsigned __int16 v23; // cx
  unsigned __int64 v24; // rax
  void *v25; // rax
  void *v26; // rcx
  void *v27; // rdi
  unsigned int v28; // esi
  __int64 v29; // rdi
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // ecx
  __int64 v39; // rdx
  int v40; // ecx
  int v41; // ecx
  unsigned __int64 v43; // rax
  void *v44; // rax
  unsigned int v45; // esi
  __int64 v46; // rdi
  int v47; // eax
  unsigned int v48; // ebp
  int v49; // eax
  int v50; // eax
  __int64 v51; // r8
  int v52; // eax
  unsigned int v53; // edi
  unsigned int v54; // ebp
  int v55; // edx
  unsigned int v56; // edi
  int v57; // eax
  int v58; // ecx
  int v59; // r9d
  int v60; // edx
  unsigned int v61; // r14d
  int v62; // eax
  unsigned int v63; // r14d
  int v64; // eax
  unsigned int v65; // edi
  int v66; // eax
  int v67; // r9d
  int v68; // edx
  int v69; // r9d
  int v70; // edx
  int v71; // r9d
  int v72; // edx
  int v73; // edx
  int v74; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 < 4 )
  {
    v54 = -2147483637;
    sub_1800E45D0(
      (int)retaddr,
      1287,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    v55 = 1305;
LABEL_50:
    sub_1800E45D0((int)retaddr, v55, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v54);
    sub_1800E45D0((int)retaddr, 1182, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v54);
    return v54;
  }
  v3 = *(_DWORD **)(a1 + 16);
  v4 = v1 - 4;
  *(_DWORD *)(a1 + 36) = *v3;
  *(_DWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 16) = v3 + 1;
  v5 = v4 & 3;
  if ( !v5 )
    goto LABEL_3;
  v56 = 4 - v5;
  v57 = sub_1800EA7B8(a1, 4 - v5);
  v54 = v57;
  if ( v57 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1275, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v57);
    v55 = 1309;
    goto LABEL_50;
  }
  *(_DWORD *)(a1 + 32) &= 0xFFFFFFFC;
  *(_QWORD *)(a1 + 16) += v56;
LABEL_3:
  v6 = *(unsigned int *)(a1 + 36);
  if ( v6 > (unsigned __int64)*(unsigned int *)(a1 + 32) + 4 )
  {
    sub_1800E45D0(
      (int)retaddr,
      1186,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    return 2147483659LL;
  }
  if ( (unsigned int)v6 < 4 )
  {
    *(_DWORD *)(a1 + 32) = -1;
    sub_1800E45D0(
      (int)retaddr,
      1190,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024362);
    return 2147942934LL;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = v6 - 4;
    v7 = v6 - 4;
    if ( (unsigned int)(v6 - 4) < 2 )
    {
      sub_1800E45D0(
        (int)retaddr,
        1287,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      sub_1800E45D0(
        (int)retaddr,
        1294,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      sub_1800E45D0(
        (int)retaddr,
        1194,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v8 = *(unsigned __int16 **)(a1 + 16);
    v9 = *v8;
    v10 = v8 + 1;
    v11 = v7 - 2;
    *(_WORD *)(a1 + 48) = v9;
    *(_QWORD *)(a1 + 16) = v10;
    v12 = v9;
    *(_DWORD *)(a1 + 32) = v11;
    if ( v9 > v11 )
    {
      sub_1800E45D0(
        (int)retaddr,
        1287,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      sub_1800E45D0(
        (int)retaddr,
        1196,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    *(_QWORD *)(a1 + 40) = v10;
    v13 = v11 - v9;
    *(_QWORD *)(a1 + 16) = (char *)v10 + v12;
    *(_DWORD *)(a1 + 32) = v11 - v12;
    v14 = ((_BYTE)v11 - (_BYTE)v12) & 3;
    if ( (v13 & 3) != 0 )
    {
      if ( 4 - v14 > v13 )
      {
        sub_1800E45D0(
          (int)retaddr,
          1287,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        sub_1800E45D0(
          (int)retaddr,
          1275,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        sub_1800E45D0(
          (int)retaddr,
          1200,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        return 2147483659LL;
      }
      *(_DWORD *)(a1 + 32) = v13 & 0xFFFFFFFC;
      *(_QWORD *)(a1 + 16) = (char *)v10 + v12 + (unsigned int)(4 - v14);
    }
    v15 = *(_DWORD *)(a1 + 32);
    if ( v15 < 2 )
    {
      sub_1800E45D0(
        (int)retaddr,
        1287,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      sub_1800E45D0(
        (int)retaddr,
        1294,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      sub_1800E45D0(
        (int)retaddr,
        1202,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v16 = *(unsigned __int16 **)(a1 + 16);
    v17 = v15 - 2;
    v18 = *v16;
    *(_WORD *)(a1 + 50) = v18;
    v19 = (unsigned int)v18;
    *(_QWORD *)(a1 + 16) = v16 + 1;
    *(_DWORD *)(a1 + 32) = v17;
    if ( (unsigned __int64)(12 * v18) > 0xFFFFFFFF )
    {
      sub_1800E45D0(
        (int)retaddr,
        1203,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024362);
      return 2147942934LL;
    }
    if ( 12 * (int)v18 > v17 )
    {
      sub_1800E45D0(
        (int)retaddr,
        1204,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    if ( v17 < 2 )
    {
      sub_1800E45D0(
        (int)retaddr,
        1287,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      sub_1800E45D0(
        (int)retaddr,
        1294,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      sub_1800E45D0(
        (int)retaddr,
        1206,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    v20 = v16[1];
    *(_QWORD *)(a1 + 16) = v16 + 2;
    v21 = v17 - 2;
    *(_WORD *)(a1 + 52) = v20;
    v22 = 4LL * v20;
    *(_DWORD *)(a1 + 32) = v21;
    if ( v22 > 0xFFFFFFFF )
    {
      sub_1800E45D0(
        (int)retaddr,
        1207,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024362);
      return 2147942934LL;
    }
    if ( (unsigned int)v22 > v21 )
    {
      sub_1800E45D0(
        (int)retaddr,
        1208,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    if ( (_WORD)v19 )
    {
      v43 = 16 * v19;
      if ( !is_mul_ok(v19, 0x10uLL) )
        v43 = -1LL;
      v44 = operator new(v43, (const struct std::nothrow_t *)&unk_1805F6980);
      sub_180145648(a1 + 56, v44);
      if ( !*(_QWORD *)(a1 + 56) )
      {
        sub_1800E45D0(
          (int)retaddr,
          1214,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147024882);
        return 2147942414LL;
      }
      v45 = 0;
      if ( *(_WORD *)(a1 + 50) )
      {
        while ( 1 )
        {
          v46 = 16LL * v45;
          v47 = sub_1800EA754(a1, (_DWORD *)(v46 + *(_QWORD *)(a1 + 56)));
          v48 = v47;
          if ( v47 < 0 )
            break;
          v49 = sub_1800EA754(a1, (_DWORD *)(v46 + *(_QWORD *)(a1 + 56) + 4LL));
          v48 = v49;
          if ( v49 < 0 )
          {
            v58 = (int)retaddr;
            v59 = v49;
            v60 = 1220;
            goto LABEL_65;
          }
          v50 = sub_1800EA7B8(a1, *(_DWORD *)(*(_QWORD *)(a1 + 56) + v46 + 4));
          v48 = v50;
          if ( v50 < 0 )
          {
            v58 = (int)retaddr;
            v59 = v50;
            v60 = 1222;
            goto LABEL_65;
          }
          LOBYTE(v51) = 1;
          *(_QWORD *)(*(_QWORD *)(a1 + 56) + v46 + 8) = *(_QWORD *)(a1 + 16);
          v52 = sub_1800EAB74(a1, *(unsigned int *)(*(_QWORD *)(a1 + 56) + v46 + 4), v51);
          v53 = v52;
          if ( v52 < 0 )
          {
            sub_1800E45D0(
              (int)retaddr,
              1226,
              (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v52);
            return v53;
          }
          if ( ++v45 >= *(unsigned __int16 *)(a1 + 50) )
            goto LABEL_17;
        }
        v58 = (int)retaddr;
        v59 = v47;
        v60 = 1218;
        goto LABEL_65;
      }
    }
LABEL_17:
    v23 = *(_WORD *)(a1 + 52);
    if ( v23 )
    {
      v24 = 16LL * v23;
      if ( !is_mul_ok(v23, 0x10uLL) )
        v24 = -1LL;
      v25 = operator new(v24, (const struct std::nothrow_t *)&unk_1805F6980);
      v26 = *(void **)(a1 + 64);
      v27 = v25;
      if ( v25 != v26 )
      {
        operator delete[](v26);
        *(_QWORD *)(a1 + 64) = v27;
      }
      if ( !*(_QWORD *)(a1 + 64) )
      {
        sub_1800E45D0(
          (int)retaddr,
          1234,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147024882);
        return 2147942414LL;
      }
      v28 = 0;
      if ( *(_WORD *)(a1 + 52) )
      {
        while ( 1 )
        {
          v29 = 2LL * v28;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 8 * v29 + 4) = 0;
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v29 + 8) = 0LL;
          if ( *(_DWORD *)(a1 + 32) < 4u )
          {
            v48 = -2147483637;
            sub_1800E45D0(
              (int)retaddr,
              1287,
              (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147483637);
            v74 = 1305;
            goto LABEL_88;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL * v28) = **(_DWORD **)(a1 + 16);
          v30 = *(_DWORD *)(a1 + 32);
          if ( v30 < 4 )
            break;
          *(_QWORD *)(a1 + 16) += 4LL;
          v31 = v30 - 4;
          *(_DWORD *)(a1 + 32) = v31;
          v32 = v31 & 3;
          if ( v32 )
          {
            v61 = 4 - v32;
            v62 = sub_1800EA7B8(a1, 4 - v32);
            v48 = v62;
            if ( v62 < 0 )
            {
              v67 = v62;
              v68 = 1275;
              goto LABEL_86;
            }
            *(_DWORD *)(a1 + 32) &= 0xFFFFFFFC;
            *(_QWORD *)(a1 + 16) += v61;
          }
          v33 = *(_QWORD *)(a1 + 64);
          if ( (*(_DWORD *)(v33 + 16LL * v28) & 0x10000000) == 0 )
          {
            if ( *(_DWORD *)(a1 + 32) < 4u )
            {
              v48 = -2147483637;
              sub_1800E45D0(
                (int)retaddr,
                1287,
                (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v73 = 1305;
              goto LABEL_84;
            }
            *(_DWORD *)(v33 + 16LL * v28 + 4) = **(_DWORD **)(a1 + 16);
            v34 = *(_DWORD *)(a1 + 32);
            if ( v34 < 4 )
            {
              v48 = -2147483637;
              sub_1800E45D0(
                (int)retaddr,
                1287,
                (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v69 = -2147483637;
              v70 = 1265;
LABEL_82:
              sub_1800E45D0(
                (int)retaddr,
                v70,
                (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v69);
              v73 = 1309;
LABEL_84:
              sub_1800E45D0(
                (int)retaddr,
                v73,
                (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                v48);
              v58 = (int)retaddr;
              v59 = v48;
              v60 = 1247;
              goto LABEL_65;
            }
            *(_QWORD *)(a1 + 16) += 4LL;
            v35 = v34 - 4;
            *(_DWORD *)(a1 + 32) = v35;
            v36 = v35 & 3;
            if ( v36 )
            {
              v63 = 4 - v36;
              v64 = sub_1800EA7B8(a1, 4 - v36);
              v48 = v64;
              if ( v64 < 0 )
              {
                v69 = v64;
                v70 = 1275;
                goto LABEL_82;
              }
              *(_DWORD *)(a1 + 32) &= 0xFFFFFFFC;
              *(_QWORD *)(a1 + 16) += v63;
            }
            v37 = *(_QWORD *)(a1 + 64);
            if ( *(_DWORD *)(v37 + 16LL * v28 + 4) > *(_DWORD *)(a1 + 32) )
            {
              v48 = -2147483637;
              sub_1800E45D0(
                (int)retaddr,
                1287,
                (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v58 = (int)retaddr;
              v59 = -2147483637;
              v60 = 1249;
              goto LABEL_65;
            }
            *(_QWORD *)(v37 + 16LL * v28 + 8) = *(_QWORD *)(a1 + 16);
            v38 = *(_DWORD *)(a1 + 32);
            v39 = *(unsigned int *)(*(_QWORD *)(a1 + 64) + 16LL * v28 + 4);
            if ( (unsigned int)v39 > v38 )
            {
              v48 = -2147483637;
              sub_1800E45D0(
                (int)retaddr,
                1287,
                (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v71 = -2147483637;
              v72 = 1265;
              goto LABEL_79;
            }
            *(_QWORD *)(a1 + 16) += v39;
            v40 = v38 - v39;
            *(_DWORD *)(a1 + 32) = v40;
            v41 = v40 & 3;
            if ( v41 )
            {
              v65 = 4 - v41;
              v66 = sub_1800EA7B8(a1, 4 - v41);
              v48 = v66;
              if ( v66 < 0 )
              {
                v71 = v66;
                v72 = 1275;
LABEL_79:
                sub_1800E45D0(
                  (int)retaddr,
                  v72,
                  (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  v71);
                v58 = (int)retaddr;
                v59 = v48;
                v60 = 1253;
                goto LABEL_65;
              }
              *(_DWORD *)(a1 + 32) &= 0xFFFFFFFC;
              *(_QWORD *)(a1 + 16) += v65;
            }
          }
          if ( ++v28 >= *(unsigned __int16 *)(a1 + 52) )
            return 0LL;
        }
        v48 = -2147483637;
        sub_1800E45D0(
          (int)retaddr,
          1287,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        v67 = -2147483637;
        v68 = 1265;
LABEL_86:
        sub_1800E45D0((int)retaddr, v68, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v67);
        v74 = 1309;
LABEL_88:
        sub_1800E45D0((int)retaddr, v74, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v48);
        v58 = (int)retaddr;
        v59 = v48;
        v60 = 1241;
LABEL_65:
        sub_1800E45D0(v58, v60, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v59);
        return v48;
      }
    }
    return 0LL;
  }
}
