/*
 * XREFs of sub_1C000F600 @ 0x1C000F600
 * Callers:
 *     sub_1C0001300 @ 0x1C0001300 (sub_1C0001300.c)
 *     sub_1C0004310 @ 0x1C0004310 (sub_1C0004310.c)
 *     sub_1C0004370 @ 0x1C0004370 (sub_1C0004370.c)
 *     sub_1C0009D0C @ 0x1C0009D0C (sub_1C0009D0C.c)
 *     sub_1C000C040 @ 0x1C000C040 (sub_1C000C040.c)
 *     sub_1C000C140 @ 0x1C000C140 (sub_1C000C140.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C000E790 @ 0x1C000E790 (sub_1C000E790.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C0014538 @ 0x1C0014538 (sub_1C0014538.c)
 *     sub_1C0038A80 @ 0x1C0038A80 (sub_1C0038A80.c)
 * Callees:
 *     sub_1C00018B8 @ 0x1C00018B8 (sub_1C00018B8.c)
 *     sub_1C0006444 @ 0x1C0006444 (sub_1C0006444.c)
 *     sub_1C0009D0C @ 0x1C0009D0C (sub_1C0009D0C.c)
 *     sub_1C000B5BC @ 0x1C000B5BC (sub_1C000B5BC.c)
 *     sub_1C000B604 @ 0x1C000B604 (sub_1C000B604.c)
 *     sub_1C000BE90 @ 0x1C000BE90 (sub_1C000BE90.c)
 *     sub_1C000BF6C @ 0x1C000BF6C (sub_1C000BF6C.c)
 *     sub_1C0016C48 @ 0x1C0016C48 (sub_1C0016C48.c)
 *     sub_1C001949C @ 0x1C001949C (sub_1C001949C.c)
 *     sub_1C001B594 @ 0x1C001B594 (sub_1C001B594.c)
 *     sub_1C0021454 @ 0x1C0021454 (sub_1C0021454.c)
 *     sub_1C0021984 @ 0x1C0021984 (sub_1C0021984.c)
 *     sub_1C0021A1C @ 0x1C0021A1C (sub_1C0021A1C.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0031D14 @ 0x1C0031D14 (sub_1C0031D14.c)
 *     sub_1C0031FF8 @ 0x1C0031FF8 (sub_1C0031FF8.c)
 *     sub_1C00343B8 @ 0x1C00343B8 (sub_1C00343B8.c)
 */

__int64 __fastcall sub_1C000F600(__int64 a1, _DWORD *a2, unsigned int a3, __int64 a4, int *a5, __int64 a6)
{
  ULONG_PTR v6; // rbp
  __int64 v7; // r11
  int v10; // r13d
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  KIRQL v19; // di
  KIRQL v20; // r12
  KIRQL v21; // dl
  KSPIN_LOCK *v22; // rcx
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // r14d
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  ULONG_PTR v38; // rbp
  _QWORD *v39; // rax
  int v40; // r14d
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // r14d
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  int v57; // edi
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // rcx
  _QWORD *v65; // rax
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // rcx
  __int64 v74; // rcx
  _QWORD *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  v10 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v11 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v11 = 826893683;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = a2;
    *(_QWORD *)(v11 + 24) = (int)a3;
  }
  LODWORD(v12) = a2[24];
  v13 = ((unsigned __int8)a2[38] + 1) & 7;
  a2[38] = v13;
  v14 = 16 * v13;
  v15 = (_DWORD *)((char *)a2 + v14 + 156);
  *v15 = a3;
  v15[1] = v12;
  if ( a3 != 16 && a3 != 14 )
  {
    switch ( a3 )
    {
      case 1u:
        v36 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v36 + 40) )
        {
          v37 = *(_QWORD *)(v36 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
          *(_DWORD *)v37 = 843670899;
          *(_QWORD *)(v37 + 8) = 0LL;
          *(_QWORD *)(v37 + 16) = a2;
          *(_QWORD *)(v37 + 24) = (int)a2[24];
        }
        if ( a2[24] )
          goto LABEL_38;
        v38 = v6 + 4592;
        v39 = *(_QWORD **)(v38 + 8);
        if ( *v39 != v38 )
          __fastfail(3u);
        *(_QWORD *)a2 = v38;
        *((_QWORD *)a2 + 1) = v39;
        *v39 = a2;
        *(_QWORD *)(v38 + 8) = a2;
LABEL_56:
        a2[20] = 2;
        a2[19] = 2;
LABEL_57:
        LODWORD(v12) = 6;
        a2[24] = 6;
        goto LABEL_38;
      case 2u:
        v43 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v43 + 40) )
        {
          v14 = *(_QWORD *)(v43 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
          *(_DWORD *)v14 = 842098035;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = a2;
          *(_QWORD *)(v14 + 24) = (int)a2[24];
        }
        LODWORD(v12) = a2[24];
        if ( (_DWORD)v12 == 4 || (_DWORD)v12 == 6 || (_DWORD)v12 == 8 )
        {
          v44 = sub_1C001B594(a1, a2);
          a2[24] = v44;
          LODWORD(v12) = v44;
          v15[2] = v44;
          v15[3] = a2[19];
          goto LABEL_28;
        }
        if ( (_DWORD)v12 != 11 )
          goto LABEL_38;
        sub_1C000B5BC(v14, (ULONG_PTR)a2, 4);
        v15[2] = 11;
        v15[3] = a2[19];
        goto LABEL_28;
      case 3u:
        v61 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v61 + 40) )
        {
          v62 = *(_QWORD *)(v61 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
          *(_DWORD *)v62 = 858875251;
          *(_QWORD *)(v62 + 8) = 0LL;
          *(_QWORD *)(v62 + 16) = a2;
          *(_QWORD *)(v62 + 24) = (int)a2[24];
        }
        v63 = a2[24];
        if ( v63 == 11 )
        {
          v64 = *(_QWORD *)a2;
          v65 = (_QWORD *)*((_QWORD *)a2 + 1);
          if ( *(_DWORD **)(*(_QWORD *)a2 + 8LL) != a2 || (_DWORD *)*v65 != a2 )
            __fastfail(3u);
          *v65 = v64;
          *(_QWORD *)(v64 + 8) = v65;
          *((_QWORD *)a2 + 1) = a2;
          *(_QWORD *)a2 = a2;
        }
        else
        {
          if ( v63 )
          {
            if ( v63 == 7 )
            {
              v74 = *(_QWORD *)a2;
              v75 = (_QWORD *)*((_QWORD *)a2 + 1);
              if ( *(_DWORD **)(*(_QWORD *)a2 + 8LL) != a2 || (_DWORD *)*v75 != a2 )
                __fastfail(3u);
              *v75 = v74;
              *(_QWORD *)(v74 + 8) = v75;
              *((_QWORD *)a2 + 1) = a2;
              *(_QWORD *)a2 = a2;
              a2[24] = sub_1C00343B8(a1, a2);
            }
            else if ( v63 == 10 )
            {
              v72 = *(_QWORD *)a2;
              if ( *(_QWORD *)a2 )
              {
                v73 = (_QWORD *)*((_QWORD *)a2 + 1);
                if ( v73 )
                {
                  if ( *(_DWORD **)(v72 + 8) != a2 || (_DWORD *)*v73 != a2 )
                    __fastfail(3u);
                  *v73 = v72;
                  *(_QWORD *)(v72 + 8) = v73;
                  *((_QWORD *)a2 + 1) = a2;
                  *(_QWORD *)a2 = a2;
                }
              }
            }
LABEL_122:
            LODWORD(v12) = 9;
            v15[2] = 9;
            v15[3] = a2[19];
            goto LABEL_28;
          }
          a2[19] = 5;
          a2[20] = 5;
        }
        a2[24] = 3;
        goto LABEL_122;
      case 4u:
      case 9u:
        v12 = (int)a2[24];
        v24 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v24 + 40) )
        {
          v25 = *(_QWORD *)(v24 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
          *(_DWORD *)v25 = 910779763;
          *(_QWORD *)(v25 + 8) = 0LL;
          *(_QWORD *)(v25 + 16) = a2;
          *(_QWORD *)(v25 + 24) = v12;
        }
        switch ( (_DWORD)v12 )
        {
          case 6:
            v26 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v26 + 40) )
            {
              v27 = *(_QWORD *)(v26 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
              *(_DWORD *)v27 = 927556979;
              *(_QWORD *)(v27 + 8) = 0LL;
              *(_QWORD *)(v27 + 16) = a2;
              *(_QWORD *)(v27 + 24) = 6LL;
            }
LABEL_37:
            v28 = sub_1C000BE90(a1, a2);
            a2[24] = v28;
            LODWORD(v12) = v28;
            sub_1C000BF6C(a1, (__int64)a2);
            break;
          case 2:
          case 7:
          case 0xB:
            v68 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v68 + 40) )
            {
              v69 = *(_QWORD *)(v68 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
              *(_DWORD *)v69 = 944334195;
              *(_QWORD *)(v69 + 8) = 0LL;
              *(_QWORD *)(v69 + 16) = a2;
              *(_QWORD *)(v69 + 24) = v12;
            }
            break;
          case 0xC:
            LODWORD(v12) = 14;
            a2[24] = 14;
            break;
          case 0xD:
            LODWORD(v12) = 15;
            a2[24] = 15;
            break;
        }
        goto LABEL_38;
      case 5u:
      case 8u:
        v12 = (int)a2[24];
        v34 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v34 + 40) )
        {
          v14 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v14 = 961111411;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = a2;
          *(_QWORD *)(v14 + 24) = v12;
        }
        if ( (_DWORD)v12 == 4 )
        {
          v35 = sub_1C0016C48(a1, a3, a2);
          a2[24] = v35;
          LODWORD(v12) = v35;
          v15[2] = v35;
          v15[3] = a2[19];
        }
        else
        {
          switch ( (int)v12 )
          {
            case 5:
            case 8:
              a2[24] = 5;
              LODWORD(v12) = 5;
              goto LABEL_38;
            case 6:
              if ( a3 == 8 )
                sub_1C000B604(a1, (__int64)a2);
              goto LABEL_38;
            case 7:
              sub_1C000B5BC(v14, (ULONG_PTR)a2, 2);
              LODWORD(v12) = a2[24];
              goto LABEL_38;
            case 11:
              LODWORD(v12) = a2[24];
              sub_1C000B5BC(v14, (ULONG_PTR)a2, 2);
              v15[2] = v12;
              v15[3] = a2[19];
              break;
            case 14:
              goto LABEL_182;
            case 15:
              goto LABEL_147;
            default:
              goto LABEL_38;
          }
        }
        goto LABEL_28;
      case 6u:
      case 0xAu:
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 808543603;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = a2;
          *(_QWORD *)(v30 + 24) = (int)a2[24];
        }
        v31 = a2[24];
        switch ( v31 )
        {
          case 5:
            if ( a3 == 10 )
            {
              v32 = 10;
              a2[24] = 10;
            }
            else
            {
              a2[24] = 6;
              v32 = 6;
            }
            a2[19] = a2[20];
            v15[2] = v32;
            v15[3] = a2[19];
            if ( a5 )
              *a5 = 6;
            sub_1C000B604(a1, (__int64)a2);
            sub_1C000B5BC(v33, (ULONG_PTR)a2, 2);
            return (unsigned int)a2[24];
          case 8:
            if ( a3 == 10 )
            {
              v40 = 10;
              a2[24] = 10;
            }
            else
            {
              a2[24] = 6;
              v40 = 6;
            }
            a2[19] = a2[20];
            v15[2] = v40;
            v15[3] = a2[19];
            if ( a5 )
              *a5 = 6;
            sub_1C000B604(a1, (__int64)a2);
            v41 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v41 + 40) )
            {
              v42 = *(_QWORD *)(v41 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
              *(_DWORD *)v42 = 892429683;
              *(_QWORD *)(v42 + 8) = 0LL;
              *(_QWORD *)(v42 + 16) = a2;
              *(_QWORD *)(v42 + 24) = (int)a2[24];
            }
            result = sub_1C0009D0C(a1, (__int64)a2, 9LL);
            a2[24] = result;
            return result;
          case 2:
            if ( a3 == 10 )
              v47 = 10;
            else
              v47 = 7;
            a2[19] = a2[20];
            a2[24] = v47;
            v15[2] = v47;
            v15[3] = a2[19];
            if ( a5 )
              *a5 = 6;
            sub_1C000B604(a1, (__int64)a2);
            sub_1C000B5BC(v48, (ULONG_PTR)a2, 4);
            return (unsigned int)a2[24];
        }
        if ( a3 == 10 )
        {
          v70 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v70 + 40) )
          {
            v71 = *(_QWORD *)(v70 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
            *(_DWORD *)v71 = 825320819;
            *(_QWORD *)(v71 + 8) = 0LL;
            *(_QWORD *)(v71 + 16) = a2;
            *(_QWORD *)(v71 + 24) = (int)a2[24];
          }
          LODWORD(v12) = 10;
          a2[24] = 10;
        }
        goto LABEL_38;
      case 7u:
        a2[8] &= ~8u;
        LODWORD(v12) = 6;
        a2[19] = 2;
        a2[24] = 6;
        a2[20] = 2;
        v15[2] = 6;
        v15[3] = a2[19];
        goto LABEL_28;
      case 0xBu:
        v51 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v51 + 40) )
        {
          v52 = *(_QWORD *)(v51 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
          *(_DWORD *)v52 = 860448115;
          *(_QWORD *)(v52 + 8) = (int)a2[19];
          *(_QWORD *)(v52 + 16) = a2;
          *(_QWORD *)(v52 + 24) = (int)a2[24];
        }
        v53 = *(_QWORD *)(a1 + 64);
        if ( (_DWORD)v12 == 10 )
        {
          if ( *(_QWORD *)(v53 + 40) )
          {
            v66 = *(_QWORD *)(v53 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
            *(_DWORD *)v66 = 877225331;
            *(_QWORD *)(v66 + 8) = 0LL;
            *(_QWORD *)(v66 + 16) = a2;
            *(_QWORD *)(v66 + 24) = (int)a2[24];
          }
          v67 = sub_1C0031D14(v6, a2);
          a2[19] = v67;
          switch ( v67 )
          {
            case 2:
              a2[24] = 6;
              LODWORD(v12) = 6;
              break;
            case 3:
              a2[24] = 4;
              LODWORD(v12) = 4;
              break;
            case 4:
              LODWORD(v12) = 7;
              a2[24] = 7;
              break;
          }
        }
        else
        {
          if ( (_DWORD)v12 == 11 )
          {
            if ( *(_QWORD *)(v53 + 40) )
            {
              v60 = *(_QWORD *)(v53 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
              *(_DWORD *)v60 = 2016765299;
              *(_QWORD *)(v60 + 8) = (int)a2[19];
LABEL_107:
              *(_QWORD *)(v60 + 16) = a2;
              *(_QWORD *)(v60 + 24) = (int)a2[24];
            }
LABEL_108:
            LODWORD(v12) = a2[24];
            v15[2] = v12;
            v15[3] = a2[19];
            goto LABEL_28;
          }
          if ( *(_QWORD *)(v53 + 40) )
          {
            v54 = *(_QWORD *)(v53 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
            *(_DWORD *)v54 = 894002547;
            *(_QWORD *)(v54 + 8) = (int)a2[19];
            *(_QWORD *)(v54 + 16) = a2;
            *(_QWORD *)(v54 + 24) = (int)a2[24];
          }
          LODWORD(v12) = a2[24];
        }
        sub_1C0006444(v6, (ULONG_PTR)a2);
        v15[2] = v12;
        v15[3] = a2[19];
        goto LABEL_28;
      case 0xDu:
        v55 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v55 + 40) )
        {
          v56 = *(_QWORD *)(v55 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
          *(_DWORD *)v56 = 909206899;
          *(_QWORD *)(v56 + 8) = 0LL;
          *(_QWORD *)(v56 + 16) = a2;
          *(_QWORD *)(v56 + 24) = (int)a2[24];
        }
        v57 = a2[24];
        if ( v57 )
        {
          if ( v57 != 11 )
          {
            sub_1C001949C(v6, a2, 4LL);
            a2[20] = 4;
            a2[19] = 4;
            sub_1C0021454(v6, a2);
            a2[19] = 5;
            a2[20] = 5;
            sub_1C0021984(v6, a2);
            if ( v57 == 5 )
            {
              sub_1C000B5BC(v58, (ULONG_PTR)a2, 2);
            }
            else if ( v57 == 2 )
            {
              sub_1C000B5BC(v58, (ULONG_PTR)a2, 4);
            }
          }
        }
        else
        {
          a2[19] = 5;
          a2[20] = 5;
        }
        LODWORD(v12) = 11;
        a2[24] = 11;
        v15[2] = 11;
        v15[3] = a2[19];
        goto LABEL_28;
      case 0xFu:
        break;
      case 0x11u:
        v59 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v59 + 40) )
          goto LABEL_108;
        v60 = *(_QWORD *)(v59 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
        *(_DWORD *)v60 = 925984115;
        *(_QWORD *)(v60 + 8) = 0LL;
        goto LABEL_107;
      case 0x12u:
        v49 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v49 + 40) )
        {
          v50 = *(_QWORD *)(v49 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
          *(_DWORD *)v50 = 942761331;
          *(_QWORD *)(v50 + 8) = 0LL;
          *(_QWORD *)(v50 + 16) = a2;
          *(_QWORD *)(v50 + 24) = (int)a2[24];
        }
        LODWORD(v12) = a2[24];
        if ( (_DWORD)v12 == 7 )
        {
          sub_1C0021454(v6, a2);
          a2[19] = 5;
          a2[20] = 5;
          sub_1C0021984(v6, a2);
          sub_1C0023700(a2 + 178, 0LL, (unsigned int)a2[176]);
          LODWORD(v12) = 11;
        }
        a2[24] = v12;
        v15[2] = v12;
        v15[3] = a2[19];
        goto LABEL_28;
      case 0x13u:
        v76 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v76 + 40) )
        {
          v77 = *(_QWORD *)(v76 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
          *(_DWORD *)v77 = 942761331;
          *(_QWORD *)(v77 + 8) = 0LL;
          *(_QWORD *)(v77 + 16) = a2;
          *(_QWORD *)(v77 + 24) = (int)a2[24];
        }
        LODWORD(v12) = a2[24];
        if ( (_DWORD)v12 != 11 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
          sub_1C0031FF8(v6, a2);
        goto LABEL_38;
      case 0x14u:
        v45 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v45 + 40) )
        {
          v46 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v46 = 843670899;
          *(_QWORD *)(v46 + 8) = 0LL;
          *(_QWORD *)(v46 + 16) = a2;
          *(_QWORD *)(v46 + 24) = (int)a2[24];
        }
        if ( a2[24] != 11 )
          goto LABEL_38;
        goto LABEL_56;
      case 0x15u:
        v12 = (int)a2[24];
        v78 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v78 + 40) )
        {
          v79 = *(_QWORD *)(v78 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
          *(_DWORD *)v79 = 825386355;
          *(_QWORD *)(v79 + 8) = 0LL;
          *(_QWORD *)(v79 + 16) = a2;
          *(_QWORD *)(v79 + 24) = v12;
        }
        if ( (_DWORD)v12 == 6 )
        {
LABEL_182:
          LODWORD(v12) = 12;
          a2[24] = 12;
        }
        goto LABEL_38;
      case 0x16u:
        v12 = (int)a2[24];
        v80 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v80 + 40) )
        {
          v81 = *(_QWORD *)(v80 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
          *(_DWORD *)v81 = 842163571;
          *(_QWORD *)(v81 + 8) = 0LL;
          *(_QWORD *)(v81 + 16) = a2;
          *(_QWORD *)(v81 + 24) = v12;
        }
        if ( (_DWORD)v12 == 12 )
        {
LABEL_147:
          LODWORD(v12) = 13;
        }
        else
        {
          if ( (_DWORD)v12 != 14 )
          {
LABEL_38:
            v15[2] = v12;
            v15[3] = a2[19];
            goto LABEL_28;
          }
          LODWORD(v12) = 15;
        }
        a2[24] = v12;
        goto LABEL_38;
      case 0x17u:
        v12 = (int)a2[24];
        v82 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v82 + 40) )
        {
          v83 = *(_QWORD *)(v82 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
          *(_DWORD *)v83 = 858940787;
          *(_QWORD *)(v83 + 8) = 0LL;
          *(_QWORD *)(v83 + 16) = a2;
          *(_QWORD *)(v83 + 24) = v12;
        }
        if ( (_DWORD)v12 == 13 )
          goto LABEL_57;
        if ( (_DWORD)v12 == 15 )
          goto LABEL_37;
        goto LABEL_38;
      default:
        v84 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v84 + 40) )
        {
          v85 = *(_QWORD *)(v84 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
          *(_DWORD *)v85 = 1482188147;
          *(_QWORD *)(v85 + 8) = 0LL;
          *(_QWORD *)(v85 + 16) = a2;
          *(_QWORD *)(v85 + 24) = (int)a2[24];
        }
        goto LABEL_28;
    }
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 944334195;
    *(_QWORD *)(v17 + 8) = (int)a2[19];
    *(_QWORD *)(v17 + 16) = a2;
    *(_QWORD *)(v17 + 24) = (int)a2[24];
  }
  v18 = a2[24];
  if ( v18 >= 4 && v18 < 10 )
    goto LABEL_10;
  if ( !v18 || v18 == 3 || v18 == 10 )
    goto LABEL_27;
  if ( v18 == 11 )
  {
    v10 = 0;
  }
  else
  {
LABEL_10:
    if ( a3 == 14 )
    {
      v10 = 0;
      if ( a2[4] != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x50456368uLL, 0LL);
      if ( (a2[8] & 2) == 0 && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL) && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
      {
        v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
        v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
        v22 = (KSPIN_LOCK *)(v6 + 2336);
        if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
        {
          KeReleaseSpinLock(v22, v21);
        }
        else
        {
          KeReleaseSpinLock(v22, v21);
          (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v6 + 1096) + 216LL))(*(_QWORD *)(v6 + 1088), a2 + 178);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v20);
      }
      goto LABEL_27;
    }
    if ( a3 != 16 )
    {
      if ( a3 == 15 && a4 )
      {
        v10 = 0;
        sub_1C0021A1C(v6, a2, a4, a6);
      }
      goto LABEL_27;
    }
    if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
    {
      if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
      {
        v10 = sub_1C00018B8((_QWORD *)v6, (__int64)a2, a4);
      }
      else
      {
        v10 = 5;
        if ( !*(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) )
          goto LABEL_18;
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
        v10 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096) + 176LL))(
                *(_QWORD *)(v6 + 1088),
                a2 + 178,
                a4 + 352,
                *(_QWORD *)(a4 + 448),
                a4 + 896);
        KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v19);
      }
      v7 = a4;
LABEL_18:
      if ( !v10 )
        a2[150] = *(_DWORD *)(v7 + 360);
    }
  }
LABEL_27:
  v15[2] = v12;
  v15[3] = a2[19];
LABEL_28:
  if ( a5 )
    *a5 = v10;
  return (unsigned int)v12;
}
