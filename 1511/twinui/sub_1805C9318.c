/*
 * XREFs of sub_1805C9318 @ 0x1805C9318
 * Callers:
 *     sub_1805C0680 @ 0x1805C0680 (sub_1805C0680.c)
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180171ABC @ 0x180171ABC (sub_180171ABC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805C4F7C @ 0x1805C4F7C (sub_1805C4F7C.c)
 *     sub_1805C501C @ 0x1805C501C (sub_1805C501C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 *     sub_1805C9D48 @ 0x1805C9D48 (sub_1805C9D48.c)
 */

void __fastcall sub_1805C9318(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  _DWORD *v6; // r8
  unsigned int v7; // r11d
  __int64 v8; // rdx
  int v9; // r13d
  int v10; // r15d
  int v11; // r14d
  unsigned int v12; // r12d
  int v13; // eax
  unsigned int *v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  _DWORD *v18; // r9
  int v19; // r10d
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  char v23; // cl
  char v24; // al
  int v25; // r12d
  int v26; // edx
  unsigned int v27; // ecx
  int v28; // r10d
  int v29; // r8d
  unsigned int v30; // r9d
  int v31; // r10d
  int v32; // r10d
  __int64 v33; // rdx
  int *v34; // rdx
  _DWORD *v35; // rax
  __int64 v36; // r9
  __int64 v37; // r11
  _DWORD *v38; // rax
  unsigned int v39; // r10d
  __int64 v40; // rax
  unsigned __int64 v41; // r10
  int v42; // r8d
  _DWORD *v43; // rax
  int v44; // r9d
  _DWORD *v45; // rax
  int v46; // r12d
  int v47; // r8d
  unsigned int v48; // r11d
  unsigned __int64 v49; // r10
  _DWORD *v50; // rax
  __int64 v51; // rcx
  int v52; // r9d
  _DWORD *v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rcx
  _DWORD *v56; // rax
  __int64 v57; // r10
  int v58; // r11d
  int v59; // edx
  __int128 v60; // xmm1
  int v61; // eax
  int v62; // r11d
  int v63; // eax
  char v64; // dl
  unsigned int v65; // eax
  int v66; // ecx
  int v67; // ecx
  bool v68; // cc
  unsigned __int64 v69; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v70; // [rsp+48h] [rbp-B8h] BYREF
  int v71; // [rsp+50h] [rbp-B0h]
  __int64 v72; // [rsp+58h] [rbp-A8h]
  int v73; // [rsp+60h] [rbp-A0h]
  __int64 v74; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v75; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v76; // [rsp+78h] [rbp-88h] BYREF
  __int64 v77; // [rsp+80h] [rbp-80h]
  int v78; // [rsp+88h] [rbp-78h]
  _DWORD *v79; // [rsp+90h] [rbp-70h]
  __int64 v80; // [rsp+98h] [rbp-68h]
  int v81; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v82; // [rsp+A4h] [rbp-5Ch]
  __int64 v83; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v84; // [rsp+B8h] [rbp-48h]
  __int64 v85; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v86[5]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-10h]
  _DWORD *v88[8]; // [rsp+100h] [rbp+0h] BYREF
  int v89; // [rsp+140h] [rbp+40h] BYREF
  int v90; // [rsp+148h] [rbp+48h] BYREF
  int v91; // [rsp+150h] [rbp+50h] BYREF
  int v92; // [rsp+158h] [rbp+58h] BYREF
  int v93; // [rsp+160h] [rbp+60h] BYREF
  int v94; // [rsp+168h] [rbp+68h] BYREF
  int v95; // [rsp+170h] [rbp+70h] BYREF
  int v96; // [rsp+178h] [rbp+78h] BYREF
  __int128 v97; // [rsp+180h] [rbp+80h] BYREF
  __int128 v98; // [rsp+190h] [rbp+90h]

  v87 = a2;
  if ( *(_BYTE *)(a1 + 72) )
  {
    v76 = 0LL;
    *(_BYTE *)(a1 + 72) = 0;
    *(_QWORD *)(a1 + 84) = 0LL;
    *(_QWORD *)(a1 + 92) = 0LL;
    sub_1801E312C(a1 + 40);
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v7 = *(_DWORD *)(a3 + 84);
      v8 = *(_QWORD *)(a1 + 48);
      v9 = 0;
      v10 = 0;
      v71 = 0;
      v11 = 0;
      v12 = 0;
      v84 = *(_DWORD *)(a3 + 104);
      LODWORD(v69) = 0;
      HIDWORD(v69) = v7;
      v72 = 0LL;
      v70 = 0LL;
      v75 = __PAIR64__(v84, v7);
      v83 = 0LL;
      v85 = 0LL;
      if ( v8 != *(_QWORD *)(a1 + 64)
        || (v13 = sub_1805C9B7C(a1 + 40, v8 + 1), v7 = HIDWORD(v69), v6 = 0LL, v12 = v70, v13 >= 0) )
      {
        v14 = (unsigned int *)(*(_QWORD *)(a1 + 40) + 4 * (*(_QWORD *)(a1 + 48))++);
        if ( v14 )
        {
          *v14 = v7;
          v7 = HIDWORD(v69);
          v12 = v70;
        }
      }
      v73 = 0;
      LOBYTE(v5) = 1;
      v15 = 0LL;
      v76 = 0LL;
      v78 = v5;
      v80 = 0LL;
      if ( *(_QWORD *)(a1 + 16) )
      {
        while ( 1 )
        {
          v79 = *(_DWORD **)(*(_QWORD *)(a1 + 8) + 8 * v15);
          sub_1805C4F7C(a3, &v74, v79[6]);
          sub_1805C501C(v17, v86, *(_DWORD *)(v16 + 24));
          v20 = *(_DWORD *)(a1 + 116);
          v21 = HIDWORD(v70) + HIDWORD(v74);
          DWORD2(v97) = v12 + v74;
          *(_QWORD *)&v97 = __PAIR64__(HIDWORD(v70), v12);
          HIDWORD(v97) = HIDWORD(v70) + HIDWORD(v74);
          if ( *v18 != v20 )
            break;
          v6 = v18;
          v76 = v18;
LABEL_60:
          v15 = v80 + 1;
          v80 = v15;
          if ( v15 >= *(_QWORD *)(a1 + 16) )
          {
            LOBYTE(v5) = v78;
            goto LABEL_62;
          }
        }
        v22 = v69 + *(_DWORD *)(a3 + 88);
        v88[0] = &v70;
        v88[1] = &v69;
        v88[2] = &v83;
        v88[3] = &v75;
        v88[4] = &v85;
        v88[6] = &v97;
        v88[7] = &v74;
        v88[5] = (_DWORD *)a3;
        if ( (int)(v12 + v74) > v22 )
        {
          sub_180171ABC(v88);
          v21 = HIDWORD(v97);
          v18 = v79;
        }
        if ( v21 <= *(_DWORD *)(v87 + 4) || (v23 = 1, SDWORD1(v97) <= 0) )
          v23 = 0;
        if ( !*(_BYTE *)(a3 + 146) || v18[7] != 2 || v21 != *(_DWORD *)(v87 + 4) || (v24 = 1, SDWORD1(v97) <= 0) )
          v24 = 0;
        if ( v23 || v24 )
        {
          LOBYTE(v25) = 1;
          v26 = HIDWORD(v74);
          if ( *(_DWORD *)(a1 + 96) > v11 )
            v11 = *(_DWORD *)(a1 + 96);
          v27 = v84;
          if ( *(_DWORD *)(a1 + 92) > v10 )
            v10 = *(_DWORD *)(a1 + 92);
          v28 = v19 + 1;
          v29 = v74;
          v73 = v28;
          v86[3] = __PAIR64__(v11, v10);
          *(_QWORD *)(a1 + 92) = __PAIR64__(v11, v10);
          v30 = v28 * *(_DWORD *)(a3 + 88);
          v31 = v73 * (*(_DWORD *)(a3 + 4) + *(_DWORD *)(a3 + 92));
          v86[2] = 0LL;
          v72 = 0LL;
          v86[4] = 0LL;
          v32 = *(_DWORD *)(a3 + 84) + v31;
          v77 = 0LL;
          v86[1] = v30;
          v70 = v30;
          v82 = __PAIR64__(v27, v32);
          HIDWORD(v97) = v26;
          v33 = *(_QWORD *)(a1 + 48);
          v69 = __PAIR64__(v32, v30);
          v75 = __PAIR64__(v27, v32);
          *(_QWORD *)&v97 = v30;
          DWORD2(v97) = v30 + v29;
          if ( v33 != *(_QWORD *)(a1 + 64) )
            goto LABEL_29;
          if ( (int)sub_1805C9B7C(a1 + 40, v33 + 1) >= 0 )
          {
            v32 = HIDWORD(v69);
LABEL_29:
            ++*(_QWORD *)(a1 + 48);
            v9 = v72;
            v11 = HIDWORD(v77);
            v10 = v77;
            v34 = (int *)(*(_QWORD *)(a1 + 40) + 4 * (*(_QWORD *)(a1 + 48) - 1LL));
            v71 = HIDWORD(v72);
            if ( v34 )
              *v34 = v32;
            goto LABEL_33;
          }
          v9 = v72;
          v11 = HIDWORD(v77);
          v10 = v77;
          v71 = HIDWORD(v72);
        }
        else
        {
          LOBYTE(v25) = v78;
        }
LABEL_33:
        if ( *(_BYTE *)(a3 + 145) && v79[7] != 2 && !DWORD1(v97) )
          sub_180171ABC(v88);
        *(_QWORD *)&v98 = v75;
        LODWORD(v79) = LODWORD(v86[0]) + v75;
        DWORD2(v98) = LODWORD(v86[0]) + v75;
        LODWORD(v77) = HIDWORD(v75) + HIDWORD(v86[0]);
        HIDWORD(v98) = HIDWORD(v75) + HIDWORD(v86[0]);
        v35 = sub_1805C4F7C(a3, &v96, 3);
        if ( v74 != *(_QWORD *)v35
          || (v38 = sub_1805C4F7C(a3, &v95, 0), __PAIR64__(HIDWORD(v74), v39) == *(_QWORD *)v38) )
        {
          v60 = v98;
          *(_OWORD *)(v37 + 56) = v97;
          LOBYTE(v78) = 0;
          *(_OWORD *)(v37 + 72) = v60;
          if ( (_DWORD)v97 == (_DWORD)v69 )
          {
            v61 = 1;
          }
          else
          {
            v61 = 0;
            if ( DWORD2(v97) == *(_DWORD *)(a3 + 88) + (_DWORD)v69 )
              v61 = 2;
          }
          *(_DWORD *)(v37 + 88) = v61;
          *(_DWORD *)(v37 + 92) = v73;
          v46 = v70;
          v57 = v74;
          v59 = HIDWORD(v97);
          v58 = DWORD2(v97);
        }
        else
        {
          v40 = sub_1805C9D48(a1, v80, v75, v70, v73, v69, a3, (__int64)&v76);
          v25 = (unsigned __int8)v25;
          v41 = v40 - v80 + 1;
          v80 = v40;
          if ( v41 > 1 )
            v25 = 0;
          v78 = v25;
          v42 = 3;
          if ( v41 > 2 )
            v42 = 0;
          v43 = sub_1805C4F7C(a3, &v91, v42);
          v81 = v43[1] + HIDWORD(v70);
          v45 = sub_1805C4F7C(a3, &v89, v44);
          v46 = v70;
          v47 = 3;
          v48 = v70 + *v45;
          *(_QWORD *)&v97 = v70;
          *((_QWORD *)&v97 + 1) = __PAIR64__(v81, v48);
          if ( v49 > 2 )
            v47 = 0;
          v50 = sub_1805C501C(a3, &v93, v47);
          LODWORD(v77) = v50[1] + HIDWORD(v75);
          v53 = sub_1805C501C(v51, &v94, v52);
          LODWORD(v79) = *v53 + v75;
          v74 = *(_QWORD *)sub_1805C4F7C(v54, &v90, 0);
          v56 = sub_1805C501C(v55, &v92, 0);
          v59 = v81;
          v36 = *(_QWORD *)v56;
          v86[0] = *(_QWORD *)v56;
        }
        v62 = v58 - v69;
        v63 = v71;
        v6 = v76;
        if ( v9 <= v62 )
          v9 = v62;
        v7 = HIDWORD(v69);
        v83 = v57;
        LODWORD(v72) = v9;
        if ( v71 <= (int)v79 - HIDWORD(v69) )
          v63 = (_DWORD)v79 - HIDWORD(v69);
        v85 = v36;
        v71 = v63;
        HIDWORD(v72) = v63;
        if ( v10 <= v59 )
          v10 = v59;
        if ( v11 <= (int)v77 )
          v11 = v77;
        v12 = v57 + v46;
        LODWORD(v75) = v36 + *(_DWORD *)(a3 + 4) + v75;
        LODWORD(v70) = v12;
        goto LABEL_60;
      }
LABEL_62:
      v64 = *(_BYTE *)(a1 + 125);
      if ( v64 )
      {
        *(_QWORD *)(a1 + 128) = v72;
        *(_DWORD *)(a1 + 84) = v69 + *(_DWORD *)(a3 + 88);
        *(_DWORD *)(a1 + 88) = v7 + *(_DWORD *)(a3 + 92);
      }
      else
      {
        v65 = v7 + v71;
        *(_DWORD *)(a1 + 84) = v9 + v69;
        *(_DWORD *)(a1 + 88) = v65;
      }
      if ( v64 )
        v66 = *(_DWORD *)(a1 + 128);
      else
        v66 = *(_DWORD *)(a1 + 84);
      if ( v6 && *(_DWORD *)(a1 + 108) != v66 )
      {
        v67 = *(_DWORD *)(a3 + 4);
        if ( v64 )
        {
          if ( (_BYTE)v5 )
            v67 = *(_DWORD *)(a3 + 12) + 2 * v67;
          *(_DWORD *)(a1 + 132) += v67;
        }
        else
        {
          if ( (_BYTE)v5 )
            v67 = *(_DWORD *)(a3 + 12) + 2 * v67;
          *(_DWORD *)(a1 + 88) += v67;
        }
      }
      *(_QWORD *)(a1 + 100) = v69;
      if ( *(_DWORD *)(a1 + 96) > v11 )
        v11 = *(_DWORD *)(a1 + 96);
      v68 = *(_DWORD *)(a1 + 92) <= v10;
      HIDWORD(v82) = v11;
      if ( !v68 )
        v10 = *(_DWORD *)(a1 + 92);
      LODWORD(v82) = v10;
      *(_QWORD *)(a1 + 92) = v82;
      *(_DWORD *)(a1 + 96) += *(_DWORD *)(a3 + 84);
      *(_DWORD *)(a1 + 88) += *(_DWORD *)(a3 + 84);
    }
  }
}
