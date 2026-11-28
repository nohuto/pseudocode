/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180051DC0
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1800516A8 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180052890 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1800529C0 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        const struct _EVENT_RECORD *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // r13
  unsigned __int16 v6; // ax
  __int64 v8; // r10
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // rbx
  __int64 v13; // rdi
  const char *v14; // rdi
  unsigned __int16 v15; // si
  const char *v16; // rbx
  unsigned __int16 v17; // si
  unsigned __int16 v18; // ax
  unsigned __int8 *v19; // rdx
  unsigned __int16 v20; // si
  __int64 v21; // rax
  int v22; // r15d
  _OWORD *v23; // rdi
  unsigned __int16 v24; // cx
  bool v25; // r10
  const struct _EVENT_RECORD *v26; // rax
  __int128 v27; // xmm0
  __int64 v28; // rax
  char *v29; // r14
  unsigned __int16 v30; // si
  _WORD *v31; // r8
  unsigned __int16 v32; // dx
  unsigned int v33; // ecx
  unsigned __int16 v34; // dx
  int v35; // r8d
  unsigned __int16 v36; // si
  unsigned __int16 v37; // cx
  char *v38; // r14
  unsigned __int16 v39; // r11
  struct FieldVtbl *lpVtbl; // rcx
  char *v41; // r9
  unsigned __int16 v42; // dx
  unsigned int QueryInterface_low; // r8d
  unsigned __int16 v44; // dx
  int v45; // r8d
  unsigned __int8 *v46; // r14
  unsigned __int8 *v47; // r10
  unsigned __int8 v48; // dl
  __int64 v49; // r8
  char v50; // r9
  char v51; // di
  __int64 v52; // r12
  __int64 v53; // rbx
  unsigned __int8 *v54; // rax
  bool v55; // r11
  unsigned __int8 v56; // r15
  struct _EVENT_PROPERTY_INFO *v57; // r10
  unsigned __int16 v58; // si
  struct FieldVtbl *v59; // rax
  unsigned __int8 *v60; // r9
  unsigned __int16 v61; // dx
  unsigned int v62; // r8d
  unsigned __int16 v63; // dx
  ULONG v64; // r8d
  unsigned __int16 v65; // r9
  ULONG v66; // eax
  char v67; // r15
  USHORT v68; // r8
  char v69; // r14
  unsigned __int8 v70; // si
  unsigned __int16 v71; // r12
  char v72; // r13
  unsigned int v73; // edx
  __int16 v74; // ax
  bool v75; // zf
  _DWORD *v76; // rcx
  int v77; // eax
  char *v79; // rcx
  USHORT v80; // dx
  int v81; // eax
  USHORT v82; // ax
  char v83; // r10
  unsigned int v84; // r10d
  unsigned __int8 v85; // r11
  unsigned int v86; // r10d
  unsigned __int8 v87; // di
  unsigned int v88; // r10d
  char QueryInterface; // bl
  unsigned int v90; // ebx
  char v91; // di
  unsigned int v92; // ebx
  char v93; // si
  unsigned int v94; // ebx
  char v95; // r10
  unsigned int v96; // r10d
  char v97; // bl
  unsigned int v98; // r10d
  char v99; // r11
  unsigned int v100; // r10d
  unsigned __int16 v101; // dx
  unsigned __int16 v102; // di
  unsigned __int16 *v103; // r8
  _WORD *v104; // rcx
  __int64 v105; // rbx
  unsigned __int8 *v106; // rax
  bool v107; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v108; // [rsp+40h] [rbp-C0h]
  bool v109; // [rsp+41h] [rbp-BFh]
  unsigned __int8 v110[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int16 v111; // [rsp+44h] [rbp-BCh]
  char v112; // [rsp+46h] [rbp-BAh]
  unsigned __int8 v113; // [rsp+47h] [rbp-B9h] BYREF
  unsigned __int8 *v114; // [rsp+48h] [rbp-B8h] BYREF
  void *v115; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v116; // [rsp+58h] [rbp-A8h]
  struct _EVENT_PROPERTY_INFO *v117; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 *v118; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 *v119; // [rsp+70h] [rbp-90h] BYREF
  const char *v120; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v121; // [rsp+80h] [rbp-80h]
  Field v122; // [rsp+88h] [rbp-78h] BYREF
  char v123; // [rsp+90h] [rbp-70h]
  char v124; // [rsp+91h] [rbp-6Fh]
  USHORT v125; // [rsp+92h] [rbp-6Eh]
  ULONG v126; // [rsp+94h] [rbp-6Ch]
  void *Src; // [rsp+98h] [rbp-68h]
  unsigned __int16 v128; // [rsp+A0h] [rbp-60h]
  __int64 v129; // [rsp+A8h] [rbp-58h]
  __int64 v130; // [rsp+B0h] [rbp-50h]
  const struct _EVENT_RECORD *v131; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v132; // [rsp+C0h] [rbp-40h]
  _BYTE v133[768]; // [rsp+D0h] [rbp-30h] BYREF

  v132 = a5;
  v5 = a3;
  v6 = *((_WORD *)a4 + 42);
  v131 = a4;
  v8 = 0LL;
  v116 = a3;
  v9 = 0LL;
  v111 = a2;
  v115 = a1;
  v130 = 0LL;
  if ( !v6 )
    goto LABEL_161;
  v10 = *((_QWORD *)a4 + 11);
  v11 = v6;
  do
  {
    if ( *(_WORD *)(v10 + 2) == 11 )
    {
      v9 = v10;
    }
    else if ( *(_WORD *)(v10 + 2) == 12 )
    {
      v8 = v10;
    }
    v10 += 16LL;
    --v11;
  }
  while ( v11 );
  v130 = v9;
  if ( !v8 )
  {
    if ( v9 )
      return 1392LL;
LABEL_161:
    v12 = (const char *)*((_QWORD *)a4 + 12);
    v13 = *((unsigned __int16 *)a4 + 43);
    goto LABEL_10;
  }
  if ( !v9 )
    return 1392LL;
  v12 = *(const char **)(v8 + 8);
  v13 = *(unsigned __int16 *)(v8 + 6);
LABEL_10:
  v14 = &v12[v13];
  v120 = v14;
  if ( (unsigned __int64)(v14 - v12) < 2 )
    return 1392LL;
  v15 = *(_WORD *)v12;
  v16 = v12 + 2;
  if ( v15 < 3u )
    return 1392LL;
  v17 = v15 - 2;
  if ( &v16[v17] > v14 )
    return 1392LL;
  v18 = strnlen(v16, v17);
  if ( v18 >= v17 )
    return 1392LL;
  v19 = (unsigned __int8 *)&v16[v18 + 1];
  v20 = -1 - v18 + v17;
  if ( v14 - (const char *)v19 < v20 )
    return 1392LL;
  v119 = &v19[v20];
  if ( v9 )
  {
    v21 = *(unsigned __int16 *)(v9 + 6);
    v119 = *(unsigned __int8 **)(v9 + 8);
    v120 = (const char *)&v119[v21];
  }
  LODWORD(v114) = 0;
  v110[0] = 0;
  if ( (unsigned int)TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_(
                       (unsigned int)&v119,
                       (unsigned int)&v114,
                       (unsigned int)&v122,
                       (unsigned int)v133,
                       (__int64)&v113,
                       (__int64)v110) )
    return 1392LL;
  v22 = v110[0];
  v23 = v115;
  v24 = 24 * v110[0] + 112;
  *v5 = v24;
  v25 = v24 <= a2;
  v109 = v24 <= a2;
  if ( v24 <= a2 )
  {
    memset(v23, 0, v24);
    v26 = v131;
    v25 = v109;
    *v23 = *(_OWORD *)((char *)v131 + 24);
    v27 = *(_OWORD *)((char *)v26 + 40);
    *((_DWORD *)v23 + 27) = 16 * (_DWORD)v114;
    v23[2] = v27;
    *((_DWORD *)v23 + 25) = v22;
    *((_DWORD *)v23 + 12) = 3;
  }
  v28 = *v5;
  v29 = (char *)v23 + v28;
  if ( a2 < (unsigned __int16)v28 )
    v30 = 0;
  else
    v30 = a2 - v28;
  v31 = (_WORD *)((char *)v23 + v28);
  v32 = 0;
  if ( *v16 )
  {
    do
    {
      v33 = *(unsigned __int8 *)v16++;
      if ( v33 > 0xBF )
      {
        v83 = *v16;
        if ( (*v16 & 0xC0) == 0x80 )
        {
          if ( v33 > 0xDF )
          {
            v85 = v16[1];
            if ( (v85 & 0xC0) == 0x80 )
            {
              if ( v33 > 0xEF )
              {
                v87 = v16[2];
                if ( (v87 & 0xC0) == 0x80 && v33 <= 0xF4 )
                {
                  v88 = (((v33 & 7) << 18) | v87 & 0x3F | ((v85 & 0x3F | ((v83 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v88 <= 0xFFFFF )
                  {
                    if ( (unsigned int)v32 + 2 <= v30 )
                      *v31++ = (v88 >> 10) | 0xD800;
                    v32 += 2;
                    LOWORD(v33) = v88 & 0x3FF | 0xDC00;
                    v16 += 3;
                  }
                }
              }
              else
              {
                v86 = ((v33 & 0xF) << 12) | v85 & 0x3F | ((v83 & 0x3F) << 6);
                if ( v86 >= 0x800 )
                {
                  LOWORD(v33) = v86;
                  v16 += 2;
                }
              }
            }
          }
          else
          {
            v84 = ((v33 & 0x1F) << 6) | v83 & 0x3F;
            if ( v84 >= 0x80 )
            {
              LOWORD(v33) = v84;
              ++v16;
            }
          }
        }
      }
      if ( (unsigned int)v32 + 2 <= v30 )
        *v31++ = v33;
      v32 += 2;
    }
    while ( *v16 );
    v23 = v115;
    v25 = v109;
  }
  if ( (unsigned int)v32 + 2 <= v30 )
    *v31 = 0;
  v34 = v32 + 2;
  if ( v25 )
  {
    v35 = *v5;
    v36 = v111;
    if ( v35 + (unsigned int)v34 <= v111 )
      *((_DWORD *)v23 + 13) = v35;
  }
  else
  {
    v36 = v111;
  }
  v37 = v34 + *v5;
  v38 = &v29[v34];
  *v5 = v37;
  if ( v36 < v37 )
    v39 = 0;
  else
    v39 = v36 - v37;
  lpVtbl = v122.lpVtbl;
  v41 = v38;
  v42 = 0;
  if ( LOBYTE(v122.lpVtbl->QueryInterface) )
  {
    do
    {
      QueryInterface_low = LOBYTE(lpVtbl->QueryInterface);
      lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 1);
      if ( QueryInterface_low > 0xBF )
      {
        QueryInterface = (char)lpVtbl->QueryInterface;
        if ( ((__int64)lpVtbl->QueryInterface & 0xC0) == 0x80 )
        {
          if ( QueryInterface_low > 0xDF )
          {
            v91 = BYTE1(lpVtbl->QueryInterface);
            if ( (v91 & 0xC0) == 0x80 )
            {
              if ( QueryInterface_low > 0xEF )
              {
                v93 = BYTE2(lpVtbl->QueryInterface);
                if ( (v93 & 0xC0) == 0x80 && QueryInterface_low <= 0xF4 )
                {
                  v94 = (((QueryInterface_low & 7) << 18) | v93 & 0x3F | ((v91 & 0x3F | ((QueryInterface & 0x3F) << 6)) << 6))
                      - 0x10000;
                  if ( v94 <= 0xFFFFF )
                  {
                    if ( (unsigned int)v42 + 2 <= v39 )
                    {
                      *(_WORD *)v41 = (v94 >> 10) | 0xD800;
                      v41 += 2;
                    }
                    v42 += 2;
                    LOWORD(QueryInterface_low) = v94 & 0x3FF | 0xDC00;
                    lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 3);
                  }
                }
              }
              else
              {
                v92 = ((QueryInterface_low & 0xF) << 12) | v91 & 0x3F | ((QueryInterface & 0x3F) << 6);
                if ( v92 >= 0x800 )
                {
                  LOWORD(QueryInterface_low) = v92;
                  lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 2);
                }
              }
            }
          }
          else
          {
            v90 = ((QueryInterface_low & 0x1F) << 6) | QueryInterface & 0x3F;
            if ( v90 >= 0x80 )
            {
              LOWORD(QueryInterface_low) = v90;
              lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 1);
            }
          }
        }
      }
      if ( (unsigned int)v42 + 2 <= v39 )
      {
        *(_WORD *)v41 = QueryInterface_low;
        v41 += 2;
      }
      v42 += 2;
    }
    while ( LOBYTE(lpVtbl->QueryInterface) );
    v36 = v111;
    v23 = v115;
  }
  if ( (unsigned int)v42 + 2 <= v39 )
    *(_WORD *)v41 = 0;
  v44 = v42 + 2;
  if ( v109 )
  {
    v45 = *v5;
    if ( v45 + (unsigned int)v44 <= v36 )
      *((_DWORD *)v23 + 17) = v45;
  }
  *v5 += v44;
  v46 = (unsigned __int8 *)&v38[v44];
  if ( (v124 & 0x7F) == 0 )
  {
    if ( v109 )
      *((_DWORD *)v23 + 26) = 0;
    goto LABEL_97;
  }
  v47 = v119;
  v48 = 1;
  v121 = v119;
LABEL_48:
  while ( 2 )
  {
    v49 = (unsigned __int8)v133[6 * v48 + 3];
    v50 = v133[6 * (unsigned __int8)v133[6 * (unsigned __int8)v133[6 * v49] + 1] + 3];
    do
    {
      v48 = v133[6 * (unsigned __int8)v49 + 1];
      if ( v48 )
        goto LABEL_48;
      LOBYTE(v49) = v133[6 * (unsigned __int8)v49 + 3];
    }
    while ( (_BYTE)v49 != v50 );
LABEL_51:
    v113 = v22;
    v51 = v49;
    v112 = v49;
    do
    {
      v52 = (unsigned __int8)v49;
      v53 = 6LL * (unsigned __int8)v49;
      v54 = &v47[*(unsigned __int16 *)&v133[v53 + 4]];
      v129 = v53;
      v119 = v54;
      TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)&v119, &v122);
      v55 = v109;
      v56 = v22 - 1;
      v108 = v56;
      v110[0] = v56;
      if ( v109 )
      {
        v57 = (struct _EVENT_PROPERTY_INFO *)((char *)v115 + 24 * v56 + 112);
        v117 = v57;
      }
      else
      {
        v57 = 0LL;
        v117 = 0LL;
      }
      if ( v36 < *v5 )
        v58 = 0;
      else
        v58 = v36 - *v5;
      v59 = v122.lpVtbl;
      v60 = v46;
      v61 = 0;
      if ( LOBYTE(v122.lpVtbl->QueryInterface) )
      {
        do
        {
          v62 = LOBYTE(v59->QueryInterface);
          v59 = (struct FieldVtbl *)((char *)v59 + 1);
          if ( v62 > 0xBF )
          {
            v95 = (char)v59->QueryInterface;
            if ( ((__int64)v59->QueryInterface & 0xC0) == 0x80 )
            {
              if ( v62 > 0xDF )
              {
                v97 = BYTE1(v59->QueryInterface);
                if ( (v97 & 0xC0) == 0x80 )
                {
                  if ( v62 > 0xEF )
                  {
                    v99 = BYTE2(v59->QueryInterface);
                    if ( (v99 & 0xC0) == 0x80 && v62 <= 0xF4 )
                    {
                      v100 = (((v62 & 7) << 18) | v99 & 0x3F | ((v97 & 0x3F | ((v95 & 0x3F) << 6)) << 6)) - 0x10000;
                      if ( v100 <= 0xFFFFF )
                      {
                        if ( (unsigned int)v61 + 2 <= v58 )
                        {
                          *(_WORD *)v60 = (v100 >> 10) | 0xD800;
                          v60 += 2;
                        }
                        v61 += 2;
                        LOWORD(v62) = v100 & 0x3FF | 0xDC00;
                        v59 = (struct FieldVtbl *)((char *)v59 + 3);
                      }
                    }
                  }
                  else
                  {
                    v98 = ((v62 & 0xF) << 12) | v97 & 0x3F | ((v95 & 0x3F) << 6);
                    if ( v98 >= 0x800 )
                    {
                      LOWORD(v62) = v98;
                      v59 = (struct FieldVtbl *)((char *)v59 + 2);
                    }
                  }
                }
              }
              else
              {
                v96 = ((v62 & 0x1F) << 6) | v95 & 0x3F;
                if ( v96 >= 0x80 )
                {
                  LOWORD(v62) = v96;
                  v59 = (struct FieldVtbl *)((char *)v59 + 1);
                }
              }
            }
          }
          if ( (unsigned int)v61 + 2 <= v58 )
          {
            *(_WORD *)v60 = v62;
            v60 += 2;
          }
          v61 += 2;
        }
        while ( LOBYTE(v59->QueryInterface) );
        v57 = v117;
        v53 = v129;
        v5 = v116;
        v51 = v112;
        v55 = v109;
      }
      if ( (unsigned int)v61 + 2 <= v58 )
        *(_WORD *)v60 = 0;
      v63 = v61 + 2;
      if ( v55 )
      {
        v64 = *v5;
        v65 = v111;
        if ( v64 + v63 <= v111 )
          v57->NameOffset = v64;
      }
      else
      {
        v65 = v111;
      }
      *v5 += v63;
      v114 = &v46[v63];
      v118 = v114;
      if ( v57 )
      {
        v66 = v126;
        if ( v126 )
        {
          v57->Flags |= 0x40u;
          v57->Reserved = v66;
        }
      }
      v67 = v123;
      v68 = v125;
      v69 = v123 & 0x60;
      if ( (v123 & 0x60) == 0x20 && !v125 )
      {
        v46 = v114;
        LOBYTE(v22) = v108;
        v36 = v111;
        if ( v57 )
        {
          *(_DWORD *)&v57->nonStructType.InType = 0;
          v57->count = 1;
        }
        goto LABEL_91;
      }
      v70 = v123 & 0x1F;
      if ( (v123 & 0x1F) != 0x18 )
      {
        if ( v69 == 96 )
        {
LABEL_208:
          v101 = v128;
          v72 = 1;
          v71 = 14;
          v102 = v128 + 4;
          if ( v57 )
          {
            v103 = v116;
            if ( v102 + (unsigned int)*v116 <= v65 )
            {
              v57->Flags |= 0x80u;
              v104 = v114;
              v57->nonStructType.MapNameOffset = *v103;
              v105 = v101;
              *v104 = v70;
              v104[1] = v101;
              v114 = (unsigned __int8 *)(v104 + 2);
              memcpy_0(v104 + 2, Src, v101);
              v57 = v117;
              v106 = &v114[v105];
              v53 = v129;
              v55 = v109;
              v114 = v106;
              v118 = v106;
            }
          }
          *v116 += v102;
          v51 = v112;
        }
        else
        {
          v71 = v70;
          v72 = 0;
          if ( v70 >= 0xEu || !v70 )
          {
            if ( v70 )
            {
              switch ( v70 )
              {
                case 0xEu:
                  if ( v69 )
                    return 1392LL;
                  v72 = 1;
                  break;
                case 0x16u:
                  v71 = 300;
                  break;
                case 0x17u:
                  v71 = 301;
                  break;
              }
            }
            else if ( v69 )
            {
              return 1392LL;
            }
          }
        }
        v73 = v124 & 0x7F;
        if ( v73 < 0x20 )
        {
          if ( (v124 & 0x7F) != 0 )
          {
            switch ( v124 & 0x7F )
            {
              case 1:
                LOWORD(v73) = 301;
                break;
              case 2:
                LOWORD(v73) = 1;
                break;
              case 3:
                LOWORD(v73) = 13;
                break;
              case 4:
                switch ( v71 )
                {
                  case 4u:
                    LOWORD(v73) = 16;
                    break;
                  case 6u:
                    LOWORD(v73) = 17;
                    break;
                  case 8u:
                    LOWORD(v73) = 18;
                    break;
                  case 0xAu:
                    LOWORD(v73) = 19;
                    break;
                  default:
                    LOWORD(v73) = 15;
                    break;
                }
                break;
              case 5:
                LOWORD(v73) = 20;
                break;
              case 6:
                LOWORD(v73) = 21;
                break;
              case 7:
                LOWORD(v73) = 22;
                break;
              case 8:
                LOWORD(v73) = 23;
                break;
              case 9:
                LOWORD(v73) = 24;
                break;
              case 0xA:
                LOWORD(v73) = 25;
                break;
              case 0xB:
                LOWORD(v73) = 28;
                break;
              case 0xC:
                LOWORD(v73) = 34;
                break;
              case 0xD:
                LOWORD(v73) = 30;
                break;
              case 0xE:
                LOWORD(v73) = 31;
                break;
              case 0xF:
                LOWORD(v73) = 32;
                break;
              default:
                goto LABEL_77;
            }
          }
          else
          {
LABEL_77:
            LOWORD(v73) = 0;
          }
        }
        if ( v57 && !v72 )
        {
          if ( v71 == 8 )
          {
LABEL_84:
            v74 = 4;
LABEL_85:
            v57->length = v74;
          }
          else if ( v71 >= 3u || !v71 )
          {
            switch ( v71 )
            {
              case 0u:
                v57->length = 0;
                break;
              case 3u:
              case 4u:
              case 0xEu:
                v74 = 1;
                goto LABEL_85;
              case 5u:
              case 6u:
                v74 = 2;
                goto LABEL_85;
              case 7u:
              case 0xBu:
              case 0xDu:
              case 0x14u:
                goto LABEL_84;
              case 9u:
              case 0xAu:
              case 0xCu:
              case 0x11u:
              case 0x15u:
                v74 = 8;
                goto LABEL_85;
              case 0xFu:
              case 0x12u:
                v74 = 16;
                goto LABEL_85;
              default:
                break;
            }
          }
        }
        if ( (v67 & 0x40) != 0 || v70 == 14 )
        {
          if ( v57 )
          {
            v57->nonStructType.InType = v71;
            v57->nonStructType.OutType = v73;
            if ( v72 )
            {
              v57->Flags |= 2u;
              v57->count = 1;
              v57->length = v108 - 1;
            }
            else
            {
              v57->Flags |= 4u;
              v57->count = v108 - 1;
            }
          }
          v107 = v72;
          v5 = v116;
LABEL_134:
          v36 = v111;
          TraceLogging::MetadataReader::AddImpliedProperty(
            &v122,
            &v117,
            (unsigned __int16 **)&v118,
            v110,
            v5,
            v111,
            v55,
            v107);
          v55 = v109;
          v46 = v118;
          LOBYTE(v22) = v110[0];
          goto LABEL_91;
        }
        v5 = v116;
        LOBYTE(v22) = v108;
        v36 = v111;
        if ( !v57 )
          goto LABEL_129;
        v57->nonStructType.InType = v71;
        v75 = v69 == 0;
        v46 = v114;
        v57->nonStructType.OutType = v73;
        if ( v75 )
        {
          v57->count = 1;
        }
        else
        {
          v82 = v125;
          v57->Flags |= 0x20u;
          v57->count = v82;
        }
        goto LABEL_91;
      }
      if ( v69 == 96 )
        goto LABEL_208;
      if ( v57 )
      {
        if ( (v124 & 0x7F) != 0 )
        {
          v79 = (char *)v115 + 24 * v52;
          v80 = (unsigned __int8)*((_WORD *)v79 + 62);
          v81 = *((_DWORD *)v79 + 31) >> 8;
          *((_DWORD *)v79 + 31) = 0;
          v57->nonStructType.InType = v80;
          v57->nonStructType.OutType = v81;
        }
        else
        {
          *(_DWORD *)&v57->nonStructType.InType = 0;
        }
        v57->length = 0;
      }
      if ( (v67 & 0x40) != 0 )
      {
        if ( v57 )
        {
          v57->Flags |= 5u;
          v57->count = v108 - 1;
        }
        v107 = 0;
        goto LABEL_134;
      }
      LOBYTE(v22) = v108;
      v36 = v111;
      if ( !v57 )
      {
LABEL_129:
        v46 = v114;
        goto LABEL_91;
      }
      v75 = v69 == 32;
      v46 = v114;
      if ( v75 )
      {
        v57->Flags |= 0x21u;
        v57->count = v68;
      }
      else
      {
        v57->Flags |= 1u;
        v57->count = 1;
      }
LABEL_91:
      LOBYTE(v49) = v133[v53 + 3];
      v47 = v121;
    }
    while ( (_BYTE)v49 != v51 );
    if ( v55 )
      *((_DWORD *)v115 + 6 * (unsigned __int8)v133[6 * (unsigned __int8)v49] + 31) = (unsigned __int8)v22 | ((v113 - (unsigned __int8)v22) << 8);
    v48 = v133[6 * (unsigned __int8)v49];
    if ( v48 )
    {
      if ( v48 != v133[6 * (unsigned __int8)v133[6 * v48] + 1] )
        continue;
      LOBYTE(v49) = v133[6 * v48 + 3];
      goto LABEL_51;
    }
    break;
  }
  if ( v55 )
  {
    v76 = v115;
    v77 = (unsigned __int16)(*((_DWORD *)v115 + 31) >> 8);
    *((_DWORD *)v115 + 31) = 0;
    v76[26] = v77;
  }
LABEL_97:
  if ( v130 )
    *v132 = 0;
  else
    *v132 = (_WORD)v120 - *((_WORD *)v131 + 48);
  return v36 < *v5 ? 0x7A : 0;
}
