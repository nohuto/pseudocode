/*
 * XREFs of ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x1800934D0
 * Callers:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800930E4 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SpookyHash::Short(char *a1, unsigned __int64 a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  __int64 v4; // r11
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // r8
  char *v12; // rbx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r11
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r11
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r11
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r11
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // r11
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // r9
  unsigned __int64 v42; // r11
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r11
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r11
  __int64 v51; // rdx
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r11
  __int64 v56; // r8
  __int64 v57; // r9
  unsigned __int64 v58; // r8
  int v59; // r10d
  int v60; // r10d
  int v61; // r10d
  int v62; // r10d
  int v63; // r10d
  int v64; // r10d
  __int64 v65; // rax
  int v66; // r10d
  int v67; // r10d
  int v68; // r10d
  int v69; // r10d
  int v70; // r10d
  int v71; // r10d
  __int64 v72; // rax
  unsigned __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // r11
  __int64 v77; // r8
  __int64 v78; // r11
  unsigned __int64 v79; // r9
  __int64 v80; // r11
  __int64 v81; // r9
  __int64 v82; // rdx
  __int64 v83; // r9
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // r11
  __int64 v89; // r8
  __int64 v90; // r11
  __int64 v91; // r9
  __int64 v92; // r11
  __int64 v93; // r9
  __int64 v94; // rdx
  __int64 v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // r9
  unsigned __int64 v100; // rcx

  v4 = *a3;
  v6 = a2 & 0x1F;
  v7 = 0xDEADBEEFDEADBEEFuLL;
  v9 = *a4;
  v11 = 0xDEADBEEFDEADBEEFuLL;
  if ( a2 > 0xF )
  {
    v12 = &a1[a2 & 0xFFFFFFFFFFFFFFE0uLL];
    while ( a1 < v12 )
    {
      v13 = *((_QWORD *)a1 + 1) + v11;
      v14 = v13 + __ROL8__(*(_QWORD *)a1 + v7, 50);
      v15 = v14 ^ v4;
      v16 = v15 + __ROL8__(v13, 52);
      v17 = v16 ^ v9;
      v18 = v17 + __ROL8__(v15, 30);
      v19 = v18 ^ v14;
      v20 = v19 + __ROL8__(v17, 41);
      v21 = v20 ^ v16;
      v22 = v21 + __ROL8__(v19, 54);
      v23 = v22 ^ v18;
      v24 = v23 + __ROL8__(v21, 48);
      v25 = v24 ^ v20;
      v26 = v25 + __ROL8__(v23, 38);
      v27 = v26 ^ v22;
      v28 = v27 + __ROL8__(v25, 37);
      v29 = v28 ^ v24;
      v30 = v29 + __ROL8__(v27, 62);
      v31 = v30 ^ v26;
      v32 = v31 + __ROL8__(v29, 34);
      v33 = v32 ^ v28;
      v34 = v33 + __ROL8__(v31, 5);
      v7 = v34 ^ v30;
      v4 = *((_QWORD *)a1 + 2) + v34;
      v35 = v7 + __ROL8__(v33, 36);
      v11 = v35 ^ v32;
      v9 = *((_QWORD *)a1 + 3) + v35;
      a1 += 32;
    }
    if ( v6 >= 0x10 )
    {
      v36 = *((_QWORD *)a1 + 1) + v11;
      v37 = *(_QWORD *)a1 + v7;
      a1 += 16;
      v38 = v36 + __ROL8__(v37, 50);
      v39 = v38 ^ v4;
      v40 = v39 + __ROL8__(v36, 52);
      v41 = v40 ^ v9;
      v42 = v41 + __ROL8__(v39, 30);
      v43 = v42 ^ v38;
      v44 = v43 + __ROL8__(v41, 41);
      v45 = v44 ^ v40;
      v46 = v45 + __ROL8__(v43, 54);
      v47 = v46 ^ v42;
      v48 = v47 + __ROL8__(v45, 48);
      v49 = v48 ^ v44;
      v50 = v49 + __ROL8__(v47, 38);
      v51 = v50 ^ v46;
      v52 = v51 + __ROL8__(v49, 37);
      v53 = v52 ^ v48;
      v54 = v53 + __ROL8__(v51, 62);
      v55 = v54 ^ v50;
      v56 = v55 + __ROL8__(v53, 34);
      v57 = v56 ^ v52;
      v4 = v57 + __ROL8__(v55, 5);
      v7 = v4 ^ v54;
      v9 = v7 + __ROL8__(v57, 36);
      v11 = v9 ^ v56;
      v6 -= 16LL;
    }
  }
  v58 = (a2 << 56) + v11;
  if ( v6 > 0xF )
    goto LABEL_43;
  if ( (unsigned int)v6 > 8 )
  {
    v66 = v6 - 9;
    if ( v66 )
    {
      v67 = v66 - 1;
      if ( v67 )
      {
        v68 = v67 - 1;
        if ( v68 )
        {
          v69 = v68 - 1;
          if ( v69 )
          {
            v70 = v69 - 1;
            if ( v70 )
            {
              v71 = v70 - 1;
              if ( v71 )
              {
                if ( v71 != 1 )
                  goto LABEL_43;
                v58 += (unsigned __int64)(unsigned __int8)a1[14] << 48;
              }
              v58 += (unsigned __int64)(unsigned __int8)a1[13] << 40;
            }
            v58 += (unsigned __int64)(unsigned __int8)a1[12] << 32;
          }
          v72 = *((unsigned int *)a1 + 2);
          goto LABEL_41;
        }
        v58 += (unsigned __int64)(unsigned __int8)a1[10] << 16;
      }
      v58 += (unsigned __int64)(unsigned __int8)a1[9] << 8;
    }
    v72 = (unsigned __int8)a1[8];
LABEL_41:
    v58 += v72;
    goto LABEL_42;
  }
  if ( (_DWORD)v6 == 8 )
  {
LABEL_42:
    v7 += *(_QWORD *)a1;
    goto LABEL_43;
  }
  if ( !(_DWORD)v6 )
  {
    v7 -= 0x2152411021524111LL;
    v58 -= 0x2152411021524111LL;
    goto LABEL_43;
  }
  v59 = v6 - 1;
  if ( !v59 )
    goto LABEL_25;
  v60 = v59 - 1;
  if ( !v60 )
  {
LABEL_24:
    v7 += (unsigned __int64)(unsigned __int8)a1[1] << 8;
LABEL_25:
    v65 = (unsigned __int8)*a1;
    goto LABEL_22;
  }
  v61 = v60 - 1;
  if ( !v61 )
  {
    v7 += (unsigned __int64)(unsigned __int8)a1[2] << 16;
    goto LABEL_24;
  }
  v62 = v61 - 1;
  if ( !v62 )
  {
LABEL_21:
    v65 = *(unsigned int *)a1;
LABEL_22:
    v7 += v65;
    goto LABEL_43;
  }
  v63 = v62 - 1;
  if ( !v63 )
  {
LABEL_20:
    v7 += (unsigned __int64)(unsigned __int8)a1[4] << 32;
    goto LABEL_21;
  }
  v64 = v63 - 1;
  if ( !v64 )
  {
LABEL_19:
    v7 += (unsigned __int64)(unsigned __int8)a1[5] << 40;
    goto LABEL_20;
  }
  if ( v64 == 1 )
  {
    v7 += (unsigned __int64)(unsigned __int8)a1[6] << 48;
    goto LABEL_19;
  }
LABEL_43:
  v73 = v7 ^ v58;
  v74 = __ROL8__(v7, 15);
  v75 = v74 + v73;
  v76 = v75 ^ v4;
  v77 = __ROL8__(v75, 52);
  v78 = v77 + v76;
  v79 = v78 ^ v9;
  v80 = __ROL8__(v78, 26);
  v81 = v80 + v79;
  v82 = v81 ^ v74;
  v83 = __ROL8__(v81, 51);
  v84 = v83 + v82;
  v85 = v84 ^ v77;
  v86 = __ROL8__(v84, 28);
  v87 = v86 + v85;
  v88 = v87 ^ v80;
  v89 = __ROL8__(v87, 9);
  v90 = v89 + v88;
  v91 = v90 ^ v83;
  v92 = __ROL8__(v90, 47);
  v93 = v92 + v91;
  v94 = v93 ^ v86;
  v95 = __ROL8__(v93, 54);
  v96 = v95 + v94;
  v97 = __ROL8__(v96, 32);
  v98 = (v92 ^ ((v96 ^ v89) + v97)) + __ROL8__((v96 ^ v89) + v97, 25);
  v99 = v98 ^ v95;
  v100 = __ROL8__(v98, 63);
  *a3 = v100;
  *a4 = v99 + v100;
}
