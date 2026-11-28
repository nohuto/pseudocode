/*
 * XREFs of ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18006A488
 * Callers:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006A0A0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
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
  unsigned __int64 v12; // r8
  int v13; // r10d
  int v14; // r10d
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r11
  __int64 v20; // r8
  __int64 v21; // r11
  unsigned __int64 v22; // r9
  __int64 v23; // r11
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r11
  __int64 v32; // r8
  __int64 v33; // r11
  __int64 v34; // r9
  __int64 v35; // r11
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r9
  unsigned __int64 v43; // rcx
  char *v44; // rbx
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // r11
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // r9
  unsigned __int64 v50; // r11
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r11
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // r11
  __int64 v59; // rdx
  __int64 v60; // r9
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // r11
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // r11
  unsigned __int64 v67; // r9
  unsigned __int64 v68; // r8
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // r11
  unsigned __int64 v72; // r8
  unsigned __int64 v73; // r9
  unsigned __int64 v74; // r11
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // r9
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // r11
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // r11
  __int64 v83; // rdx
  __int64 v84; // r9
  __int64 v85; // r8
  __int64 v86; // rdx
  __int64 v87; // r11
  __int64 v88; // r8
  __int64 v89; // r9
  int v90; // r10d
  int v91; // r10d
  int v92; // r10d
  int v93; // r10d
  int v94; // r10d
  int v95; // r10d
  int v96; // r10d
  int v97; // r10d
  int v98; // r10d
  int v99; // r10d
  __int64 v100; // rax

  v4 = *a3;
  v6 = a2 & 0x1F;
  v7 = 0xDEADBEEFDEADBEEFuLL;
  v9 = *a4;
  v11 = 0xDEADBEEFDEADBEEFuLL;
  if ( a2 > 0xF )
  {
    v44 = &a1[a2 & 0xFFFFFFFFFFFFFFE0uLL];
    while ( a1 < v44 )
    {
      v45 = *((_QWORD *)a1 + 1) + v11;
      v46 = v45 + __ROL8__(*(_QWORD *)a1 + v7, 50);
      v47 = v46 ^ v4;
      v48 = v47 + __ROL8__(v45, 52);
      v49 = v48 ^ v9;
      v50 = v49 + __ROL8__(v47, 30);
      v51 = v50 ^ v46;
      v52 = v51 + __ROL8__(v49, 41);
      v53 = v52 ^ v48;
      v54 = v53 + __ROL8__(v51, 54);
      v55 = v54 ^ v50;
      v56 = v55 + __ROL8__(v53, 48);
      v57 = v56 ^ v52;
      v58 = v57 + __ROL8__(v55, 38);
      v59 = v58 ^ v54;
      v60 = v59 + __ROL8__(v57, 37);
      v61 = v60 ^ v56;
      v62 = v61 + __ROL8__(v59, 62);
      v63 = v62 ^ v58;
      v64 = v63 + __ROL8__(v61, 34);
      v65 = v64 ^ v60;
      v66 = v65 + __ROL8__(v63, 5);
      v7 = v66 ^ v62;
      v4 = *((_QWORD *)a1 + 2) + v66;
      v67 = v7 + __ROL8__(v65, 36);
      v11 = v67 ^ v64;
      v9 = *((_QWORD *)a1 + 3) + v67;
      a1 += 32;
    }
    if ( v6 >= 0x10 )
    {
      v68 = *((_QWORD *)a1 + 1) + v11;
      v69 = *(_QWORD *)a1 + v7;
      a1 += 16;
      v70 = v68 + __ROL8__(v69, 50);
      v71 = v70 ^ v4;
      v72 = v71 + __ROL8__(v68, 52);
      v73 = v72 ^ v9;
      v74 = v73 + __ROL8__(v71, 30);
      v75 = v74 ^ v70;
      v76 = v75 + __ROL8__(v73, 41);
      v77 = v76 ^ v72;
      v78 = v77 + __ROL8__(v75, 54);
      v79 = v78 ^ v74;
      v80 = v79 + __ROL8__(v77, 48);
      v81 = v80 ^ v76;
      v82 = v81 + __ROL8__(v79, 38);
      v83 = v82 ^ v78;
      v84 = v83 + __ROL8__(v81, 37);
      v85 = v84 ^ v80;
      v86 = v85 + __ROL8__(v83, 62);
      v87 = v86 ^ v82;
      v88 = v87 + __ROL8__(v85, 34);
      v89 = v88 ^ v84;
      v4 = v89 + __ROL8__(v87, 5);
      v7 = v4 ^ v86;
      v9 = v7 + __ROL8__(v89, 36);
      v11 = v9 ^ v88;
      v6 -= 16LL;
    }
  }
  v12 = (a2 << 56) + v11;
  if ( v6 <= 0xF )
  {
    if ( (unsigned int)v6 <= 8 )
    {
      if ( (_DWORD)v6 != 8 )
      {
        if ( !(_DWORD)v6 )
        {
          v7 -= 0x2152411021524111LL;
          v12 -= 0x2152411021524111LL;
          goto LABEL_11;
        }
        v13 = v6 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v90 = v14 - 1;
            if ( v90 )
            {
              v91 = v90 - 1;
              if ( v91 )
              {
                v92 = v91 - 1;
                if ( v92 )
                {
                  v93 = v92 - 1;
                  if ( v93 )
                  {
                    if ( v93 != 1 )
                      goto LABEL_11;
                    v7 += (unsigned __int64)(unsigned __int8)a1[6] << 48;
                  }
                  v7 += (unsigned __int64)(unsigned __int8)a1[5] << 40;
                }
                v7 += (unsigned __int64)(unsigned __int8)a1[4] << 32;
              }
              v15 = *(unsigned int *)a1;
              goto LABEL_10;
            }
            v7 += (unsigned __int64)(unsigned __int8)a1[2] << 16;
          }
          v7 += (unsigned __int64)(unsigned __int8)a1[1] << 8;
        }
        v15 = (unsigned __int8)*a1;
LABEL_10:
        v7 += v15;
        goto LABEL_11;
      }
LABEL_43:
      v7 += *(_QWORD *)a1;
      goto LABEL_11;
    }
    v94 = v6 - 9;
    if ( v94 )
    {
      v95 = v94 - 1;
      if ( v95 )
      {
        v96 = v95 - 1;
        if ( v96 )
        {
          v97 = v96 - 1;
          if ( v97 )
          {
            v98 = v97 - 1;
            if ( v98 )
            {
              v99 = v98 - 1;
              if ( v99 )
              {
                if ( v99 != 1 )
                  goto LABEL_11;
                v12 += (unsigned __int64)(unsigned __int8)a1[14] << 48;
              }
              v12 += (unsigned __int64)(unsigned __int8)a1[13] << 40;
            }
            v12 += (unsigned __int64)(unsigned __int8)a1[12] << 32;
          }
          v100 = *((unsigned int *)a1 + 2);
          goto LABEL_42;
        }
        v12 += (unsigned __int64)(unsigned __int8)a1[10] << 16;
      }
      v12 += (unsigned __int64)(unsigned __int8)a1[9] << 8;
    }
    v100 = (unsigned __int8)a1[8];
LABEL_42:
    v12 += v100;
    goto LABEL_43;
  }
LABEL_11:
  v16 = v7 ^ v12;
  v17 = __ROL8__(v7, 15);
  v18 = v17 + v16;
  v19 = v18 ^ v4;
  v20 = __ROL8__(v18, 52);
  v21 = v20 + v19;
  v22 = v21 ^ v9;
  v23 = __ROL8__(v21, 26);
  v24 = v23 + v22;
  v25 = v24 ^ v17;
  v26 = __ROL8__(v24, 51);
  v27 = v26 + v25;
  v28 = v27 ^ v20;
  v29 = __ROL8__(v27, 28);
  v30 = v29 + v28;
  v31 = v30 ^ v23;
  v32 = __ROL8__(v30, 9);
  v33 = v32 + v31;
  v34 = v33 ^ v26;
  v35 = __ROL8__(v33, 47);
  v36 = v35 + v34;
  v37 = v36 ^ v29;
  v38 = __ROL8__(v36, 54);
  v39 = v38 + v37;
  v40 = __ROL8__(v39, 32);
  v41 = (v35 ^ ((v39 ^ v32) + v40)) + __ROL8__((v39 ^ v32) + v40, 25);
  v42 = v41 ^ v38;
  v43 = __ROL8__(v41, 63);
  *a3 = v43;
  *a4 = v42 + v43;
}
