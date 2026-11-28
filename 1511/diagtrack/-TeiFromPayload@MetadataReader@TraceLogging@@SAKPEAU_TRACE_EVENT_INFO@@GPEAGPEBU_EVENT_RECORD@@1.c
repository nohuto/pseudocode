/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800463A0
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180046D70 (--$ReadFields@UPropertyCounter@-CC@--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_E.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180070F80 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x18007ADB8 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        const struct _EVENT_RECORD *a4,
        unsigned __int16 *a5)
{
  const struct _EVENT_RECORD *v5; // r15
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // r13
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
  int v22; // r12d
  unsigned __int16 v23; // si
  _OWORD *v24; // rdi
  unsigned __int16 v25; // cx
  char v26; // r11
  int v27; // eax
  __int128 v28; // xmm0
  __int64 v29; // rax
  int v30; // r10d
  unsigned __int16 v31; // dx
  int v32; // ecx
  unsigned __int16 v33; // si
  char *v34; // r14
  _WORD *v35; // r8
  unsigned int v36; // ecx
  unsigned __int16 v37; // dx
  int v38; // ecx
  unsigned __int16 v39; // si
  int v40; // ecx
  __int64 v41; // rax
  unsigned __int16 v42; // dx
  char *v43; // r14
  char *v44; // r9
  int v45; // eax
  struct FieldVtbl *lpVtbl; // rcx
  unsigned int QueryInterface_low; // r8d
  unsigned __int16 v48; // dx
  int v49; // ecx
  unsigned __int8 *v50; // r14
  unsigned __int8 *v51; // r10
  unsigned __int8 v52; // dl
  __int64 v53; // r8
  char v54; // r9
  __int64 v55; // r15
  __int64 v56; // rbx
  unsigned __int8 *v57; // rax
  bool v58; // r11
  unsigned __int8 v59; // r12
  struct _EVENT_PROPERTY_INFO *v60; // r10
  signed int v61; // r8d
  int v62; // eax
  unsigned __int16 v63; // si
  struct FieldVtbl *v64; // rax
  unsigned __int8 *v65; // r9
  unsigned __int16 v66; // dx
  unsigned int v67; // r8d
  unsigned __int16 v68; // dx
  ULONG v69; // ecx
  ULONG v70; // eax
  char v71; // r12
  __int16 v72; // r8
  char v73; // r14
  unsigned __int8 v74; // si
  unsigned __int16 v75; // r15
  char v76; // r13
  __int16 v77; // dx
  __int16 v78; // ax
  bool v79; // zf
  int v80; // eax
  char *v82; // rcx
  USHORT v83; // dx
  int v84; // eax
  __int16 v85; // ax
  char v86; // r10
  unsigned int v87; // r10d
  unsigned __int8 v88; // r11
  unsigned int v89; // r10d
  unsigned __int8 v90; // di
  unsigned int v91; // r10d
  char QueryInterface; // r11
  unsigned int v93; // r11d
  char v94; // bl
  unsigned int v95; // r11d
  char v96; // di
  unsigned int v97; // r11d
  char v98; // r10
  unsigned int v99; // r10d
  char v100; // bl
  unsigned int v101; // r10d
  char v102; // r11
  unsigned int v103; // r10d
  unsigned __int16 v104; // dx
  unsigned __int16 v105; // di
  unsigned __int16 *v106; // r8
  unsigned __int8 *v107; // rcx
  __int64 v108; // rbx
  unsigned __int8 *v109; // rax
  bool v110; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v111; // [rsp+40h] [rbp-C0h]
  char v112; // [rsp+41h] [rbp-BFh]
  unsigned __int16 v113[5]; // [rsp+42h] [rbp-BEh] BYREF
  char v114; // [rsp+4Ch] [rbp-B4h]
  unsigned __int8 *v115; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v116; // [rsp+58h] [rbp-A8h]
  void *v117; // [rsp+60h] [rbp-A0h]
  struct _EVENT_PROPERTY_INFO *v118; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 *v119; // [rsp+70h] [rbp-90h] BYREF
  const struct _EVENT_RECORD *v120; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v121; // [rsp+80h] [rbp-80h] BYREF
  const char *v122; // [rsp+88h] [rbp-78h]
  Field v123; // [rsp+90h] [rbp-70h] BYREF
  char v124; // [rsp+98h] [rbp-68h]
  char v125; // [rsp+99h] [rbp-67h]
  USHORT v126; // [rsp+9Ah] [rbp-66h]
  ULONG v127; // [rsp+9Ch] [rbp-64h]
  void *Src; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v129; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *v130; // [rsp+B0h] [rbp-50h]
  __int64 v131; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v132; // [rsp+C0h] [rbp-40h]
  __int64 v133; // [rsp+C8h] [rbp-38h]
  _BYTE v134[768]; // [rsp+D0h] [rbp-30h]

  v132 = a5;
  v5 = a4;
  v6 = *((_WORD *)a4 + 42);
  v7 = a3;
  v120 = a4;
  v8 = 0LL;
  v116 = a3;
  v9 = 0LL;
  v113[1] = a2;
  v117 = a1;
  v133 = 0LL;
  if ( !v6 )
    goto LABEL_148;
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
  v133 = v9;
  if ( !v8 )
  {
    if ( v9 )
      return 1392LL;
LABEL_148:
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
  v122 = v14;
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
  v121 = &v19[v20];
  if ( v9 )
  {
    v21 = *(unsigned __int16 *)(v9 + 6);
    v121 = *(unsigned __int8 **)(v9 + 8);
    v122 = (const char *)&v121[v21];
  }
  *(_DWORD *)&v113[3] = 0;
  LOBYTE(v113[0]) = 0;
  if ( (unsigned int)Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`34'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned short,unsigned short *,_EVENT_RECORD const *,unsigned long near * const volatile>(
                       (TraceLogging::MetadataReader *)&v121,
                       (__int64)v113 + 1,
                       (__int64)v113) )
    return 1392LL;
  v22 = LOBYTE(v113[0]);
  v23 = v113[1];
  v24 = v117;
  v25 = 24 * LOBYTE(v113[0]) + 112;
  *v7 = v25;
  if ( v25 > v23 )
  {
    v26 = 0;
    v112 = 0;
  }
  else
  {
    v112 = 1;
    memset_0(v24, 0, v25);
    v26 = 1;
    v27 = 16 * *(_DWORD *)&v113[3];
    *v24 = *(_OWORD *)((char *)v5 + 24);
    v28 = *(_OWORD *)((char *)v5 + 40);
    *((_DWORD *)v24 + 25) = v22;
    *((_DWORD *)v24 + 27) = v27;
    v24[2] = v28;
    *((_DWORD *)v24 + 12) = 3;
  }
  v29 = *v7;
  v30 = v23;
  v31 = 0;
  *(_DWORD *)&v113[3] = v23;
  v32 = v23 - (_DWORD)v29;
  v33 = 0;
  v34 = (char *)v24 + v29;
  v35 = (_WORD *)((char *)v24 + v29);
  if ( v32 > 0 )
    v33 = v32;
  if ( *v16 )
  {
    do
    {
      v36 = *(unsigned __int8 *)v16++;
      if ( v36 > 0xBF )
      {
        v86 = *v16;
        if ( (*v16 & 0xC0) == 0x80 )
        {
          if ( v36 > 0xDF )
          {
            v88 = v16[1];
            if ( (v88 & 0xC0) == 0x80 )
            {
              if ( v36 > 0xEF )
              {
                v90 = v16[2];
                if ( (v90 & 0xC0) == 0x80 && v36 <= 0xF4 )
                {
                  v91 = (((v36 & 7) << 18) | v90 & 0x3F | ((v88 & 0x3F | ((v86 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v91 <= 0xFFFFF )
                  {
                    if ( v31 + 2 <= v33 )
                      *v35++ = (v91 >> 10) | 0xD800;
                    v31 += 2;
                    LOWORD(v36) = v91 & 0x3FF | 0xDC00;
                    v16 += 3;
                  }
                }
              }
              else
              {
                v89 = ((v36 & 0xF) << 12) | v88 & 0x3F | ((v86 & 0x3F) << 6);
                if ( v89 >= 0x800 )
                {
                  LOWORD(v36) = v89;
                  v16 += 2;
                }
              }
            }
          }
          else
          {
            v87 = ((v36 & 0x1F) << 6) | v86 & 0x3F;
            if ( v87 >= 0x80 )
            {
              LOWORD(v36) = v87;
              ++v16;
            }
          }
        }
      }
      if ( v31 + 2 <= v33 )
        *v35++ = v36;
      v31 += 2;
    }
    while ( *v16 );
    v24 = v117;
    v26 = v112;
    v30 = *(_DWORD *)&v113[3];
    v5 = v120;
  }
  if ( v31 + 2 <= v33 )
    *v35 = 0;
  v37 = v31 + 2;
  if ( v26 )
  {
    v38 = *v7;
    if ( v38 + v37 <= v30 )
      *((_DWORD *)v24 + 13) = v38;
  }
  v39 = 0;
  v40 = (unsigned __int16)(*v7 + v37);
  v41 = v37;
  v42 = 0;
  v43 = &v34[v41];
  *v7 = v40;
  v44 = v43;
  v45 = v30 - v40;
  lpVtbl = v123.lpVtbl;
  if ( v45 > 0 )
    v39 = v45;
  if ( LOBYTE(v123.lpVtbl->QueryInterface) )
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
            v94 = BYTE1(lpVtbl->QueryInterface);
            if ( (v94 & 0xC0) == 0x80 )
            {
              if ( QueryInterface_low > 0xEF )
              {
                v96 = BYTE2(lpVtbl->QueryInterface);
                if ( (v96 & 0xC0) == 0x80 && QueryInterface_low <= 0xF4 )
                {
                  v97 = (((QueryInterface_low & 7) << 18) | v96 & 0x3F | ((v94 & 0x3F | ((QueryInterface & 0x3F) << 6)) << 6))
                      - 0x10000;
                  if ( v97 <= 0xFFFFF )
                  {
                    if ( v42 + 2 <= v39 )
                    {
                      *(_WORD *)v44 = (v97 >> 10) | 0xD800;
                      v44 += 2;
                    }
                    v42 += 2;
                    LOWORD(QueryInterface_low) = v97 & 0x3FF | 0xDC00;
                    lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 3);
                  }
                }
              }
              else
              {
                v95 = ((QueryInterface_low & 0xF) << 12) | v94 & 0x3F | ((QueryInterface & 0x3F) << 6);
                if ( v95 >= 0x800 )
                {
                  LOWORD(QueryInterface_low) = v95;
                  lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 2);
                }
              }
            }
          }
          else
          {
            v93 = ((QueryInterface_low & 0x1F) << 6) | QueryInterface & 0x3F;
            if ( v93 >= 0x80 )
            {
              LOWORD(QueryInterface_low) = v93;
              lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 1);
            }
          }
        }
      }
      if ( v42 + 2 <= v39 )
      {
        *(_WORD *)v44 = QueryInterface_low;
        v44 += 2;
      }
      v42 += 2;
    }
    while ( LOBYTE(lpVtbl->QueryInterface) );
    v24 = v117;
    v26 = v112;
    v30 = *(_DWORD *)&v113[3];
    v5 = v120;
  }
  if ( v42 + 2 <= v39 )
    *(_WORD *)v44 = 0;
  v48 = v42 + 2;
  if ( v26 )
  {
    v49 = *v7;
    if ( v49 + v48 <= v30 )
      *((_DWORD *)v24 + 17) = v49;
  }
  *v7 += v48;
  v50 = (unsigned __int8 *)&v43[v48];
  if ( (v125 & 0x7F) == 0 )
  {
    if ( v26 )
      *((_DWORD *)v24 + 26) = 0;
    goto LABEL_97;
  }
  v51 = v121;
  v52 = 1;
  v130 = v121;
LABEL_48:
  while ( 2 )
  {
    v53 = (unsigned __int8)v134[6 * v52 + 3];
    v54 = v134[6 * (unsigned __int8)v134[6 * (unsigned __int8)v134[6 * v53] + 1] + 3];
    do
    {
      v52 = v134[6 * (unsigned __int8)v53 + 1];
      if ( v52 )
        goto LABEL_48;
      LOBYTE(v53) = v134[6 * (unsigned __int8)v53 + 3];
    }
    while ( (_BYTE)v53 != v54 );
LABEL_51:
    HIBYTE(v113[0]) = v22;
    v114 = v53;
    do
    {
      v55 = (unsigned __int8)v53;
      v56 = 6LL * (unsigned __int8)v53;
      v57 = &v51[*(unsigned __int16 *)&v134[v56 + 4]];
      v131 = v56;
      v121 = v57;
      TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)&v121, &v123);
      v58 = v112;
      v59 = v22 - 1;
      v111 = v59;
      LOBYTE(v113[0]) = v59;
      if ( v112 )
      {
        v60 = (struct _EVENT_PROPERTY_INFO *)((char *)&v24[v59 + 7] + 8 * v59);
        v118 = v60;
      }
      else
      {
        v60 = 0LL;
        v118 = 0LL;
      }
      v61 = *(_DWORD *)&v113[3];
      v62 = *v7;
      v63 = v113[3] - v62;
      if ( *(_DWORD *)&v113[3] - v62 <= 0 )
        v63 = 0;
      v64 = v123.lpVtbl;
      v65 = v50;
      v66 = 0;
      if ( LOBYTE(v123.lpVtbl->QueryInterface) )
      {
        do
        {
          v67 = LOBYTE(v64->QueryInterface);
          v64 = (struct FieldVtbl *)((char *)v64 + 1);
          if ( v67 > 0xBF )
          {
            v98 = (char)v64->QueryInterface;
            if ( ((__int64)v64->QueryInterface & 0xC0) == 0x80 )
            {
              if ( v67 > 0xDF )
              {
                v100 = BYTE1(v64->QueryInterface);
                if ( (v100 & 0xC0) == 0x80 )
                {
                  if ( v67 > 0xEF )
                  {
                    v102 = BYTE2(v64->QueryInterface);
                    if ( (v102 & 0xC0) == 0x80 && v67 <= 0xF4 )
                    {
                      v103 = (((v67 & 7) << 18) | v102 & 0x3F | ((v100 & 0x3F | ((v98 & 0x3F) << 6)) << 6)) - 0x10000;
                      if ( v103 <= 0xFFFFF )
                      {
                        if ( v66 + 2 <= v63 )
                        {
                          *(_WORD *)v65 = (v103 >> 10) | 0xD800;
                          v65 += 2;
                        }
                        v66 += 2;
                        LOWORD(v67) = v103 & 0x3FF | 0xDC00;
                        v64 = (struct FieldVtbl *)((char *)v64 + 3);
                      }
                    }
                  }
                  else
                  {
                    v101 = ((v67 & 0xF) << 12) | v100 & 0x3F | ((v98 & 0x3F) << 6);
                    if ( v101 >= 0x800 )
                    {
                      LOWORD(v67) = v101;
                      v64 = (struct FieldVtbl *)((char *)v64 + 2);
                    }
                  }
                }
              }
              else
              {
                v99 = ((v67 & 0x1F) << 6) | v98 & 0x3F;
                if ( v99 >= 0x80 )
                {
                  LOWORD(v67) = v99;
                  v64 = (struct FieldVtbl *)((char *)v64 + 1);
                }
              }
            }
          }
          if ( v66 + 2 <= v63 )
          {
            *(_WORD *)v65 = v67;
            v65 += 2;
          }
          v66 += 2;
        }
        while ( LOBYTE(v64->QueryInterface) );
        v60 = v118;
        v56 = v131;
        v24 = v117;
        v58 = v112;
        v61 = *(_DWORD *)&v113[3];
      }
      if ( v66 + 2 <= v63 )
        *(_WORD *)v65 = 0;
      v68 = v66 + 2;
      if ( v58 )
      {
        v69 = *v7;
        if ( (int)(v69 + v68) <= v61 )
          v60->NameOffset = v69;
      }
      *v7 += v68;
      v115 = &v50[v68];
      v119 = v115;
      if ( v60 )
      {
        v70 = v127;
        if ( v127 )
        {
          v60->Flags |= 0x40u;
          v60->Reserved = v70;
        }
      }
      v71 = v124;
      v72 = v126;
      v73 = v124 & 0x60;
      if ( (v124 & 0x60) == 0x20 && !v126 )
      {
        v50 = v115;
        LOBYTE(v22) = v111;
        if ( v60 )
        {
          *(_DWORD *)&v60->nonStructType.InType = 0;
          v60->count = 1;
        }
        goto LABEL_91;
      }
      v74 = v124 & 0x1F;
      if ( (v124 & 0x1F) == 0x18 )
      {
        if ( v73 != 96 )
        {
          if ( v60 )
          {
            if ( (v125 & 0x7F) != 0 )
            {
              v82 = (char *)v24 + 24 * v55;
              v83 = (unsigned __int8)*((_WORD *)v82 + 62);
              v84 = *((_DWORD *)v82 + 31) >> 8;
              *((_DWORD *)v82 + 31) = 0;
              v60->nonStructType.InType = v83;
              v60->nonStructType.OutType = v84;
            }
            else
            {
              *(_DWORD *)&v60->nonStructType.InType = 0;
            }
            v60->length = 0;
          }
          if ( (v71 & 0x40) == 0 )
          {
            if ( v60 )
            {
              v60->Flags |= 1u;
              if ( v73 == 32 )
                v85 = v72;
              else
                v85 = 1;
              v60->count = v85;
            }
            LOBYTE(v22) = v111;
LABEL_122:
            v50 = v115;
            goto LABEL_91;
          }
          if ( v60 )
          {
            v60->Flags |= 5u;
            v60->count = v111 - 1;
          }
          TraceLogging::MetadataReader::AddImpliedProperty(
            &v123,
            &v118,
            &v119,
            (unsigned __int8 *)v113,
            v7,
            v113[1],
            v58,
            0);
          goto LABEL_138;
        }
LABEL_199:
        v104 = v129;
        v76 = 1;
        v75 = 14;
        v105 = v129 + 4;
        if ( v60 )
        {
          v106 = v116;
          if ( *v116 + v105 <= *(int *)&v113[3] )
          {
            v60->Flags |= 0x80u;
            v107 = v115;
            v60->nonStructType.MapNameOffset = *v106;
            v108 = v104;
            *(_WORD *)v107 = v74;
            *((_WORD *)v107 + 1) = v104;
            v115 = v107 + 4;
            memcpy_0(v107 + 4, Src, v104);
            v60 = v118;
            v109 = &v115[v108];
            v56 = v131;
            v58 = v112;
            v115 = v109;
            v119 = v109;
          }
        }
        *v116 += v105;
        v24 = v117;
        goto LABEL_75;
      }
      if ( v73 == 96 )
        goto LABEL_199;
      v75 = v74;
      v76 = 0;
      if ( v74 >= 0xEu || !v74 )
      {
        if ( v74 )
        {
          switch ( v74 )
          {
            case 0xEu:
              if ( v73 )
                return 1392LL;
              v76 = 1;
              break;
            case 0x16u:
              v75 = 300;
              break;
            case 0x17u:
              v75 = 301;
              break;
          }
        }
        else if ( v73 )
        {
          return 1392LL;
        }
      }
LABEL_75:
      if ( (v125 & 0x7F) != 0 )
      {
        switch ( v125 & 0x7F )
        {
          case 1:
            v77 = 301;
            break;
          case 2:
            v77 = 1;
            break;
          case 3:
            v77 = 13;
            break;
          case 4:
            switch ( v75 )
            {
              case 4u:
                v77 = 16;
                break;
              case 6u:
                v77 = 17;
                break;
              case 8u:
                v77 = 18;
                break;
              case 0xAu:
                v77 = 19;
                break;
              default:
                v77 = 15;
                break;
            }
            break;
          case 5:
            v77 = 20;
            break;
          case 6:
            v77 = 21;
            break;
          case 7:
            v77 = 22;
            break;
          case 8:
            v77 = 23;
            break;
          case 9:
            v77 = 24;
            break;
          case 0xA:
            v77 = 25;
            break;
          case 0xB:
            v77 = 28;
            break;
          case 0xC:
            v77 = 34;
            break;
          case 0xD:
            v77 = 30;
            break;
          case 0xE:
            v77 = 31;
            break;
          case 0xF:
            v77 = 32;
            break;
          default:
            goto LABEL_76;
        }
      }
      else
      {
LABEL_76:
        v77 = 0;
      }
      if ( !v60 || v76 )
        goto LABEL_86;
      if ( v75 == 8 )
      {
LABEL_101:
        v78 = 4;
      }
      else
      {
        if ( v75 != 10 )
        {
          if ( v75 >= 3u || !v75 )
          {
            switch ( v75 )
            {
              case 0u:
                v60->length = 0;
                break;
              case 3u:
              case 4u:
              case 0xEu:
                v78 = 1;
                goto LABEL_85;
              case 5u:
              case 6u:
                v78 = 2;
                goto LABEL_85;
              case 7u:
              case 0xBu:
              case 0xDu:
              case 0x14u:
                goto LABEL_101;
              case 9u:
              case 0xCu:
              case 0x11u:
              case 0x15u:
                goto LABEL_84;
              case 0xFu:
              case 0x12u:
                v78 = 16;
                goto LABEL_85;
              default:
                goto LABEL_86;
            }
          }
          goto LABEL_86;
        }
LABEL_84:
        v78 = 8;
      }
LABEL_85:
      v60->length = v78;
LABEL_86:
      if ( (v71 & 0x40) != 0 || v74 == 14 )
      {
        if ( v60 )
        {
          v60->nonStructType.InType = v75;
          v60->nonStructType.OutType = v77;
          if ( v76 )
          {
            v60->Flags |= 2u;
            v60->count = 1;
            v60->length = v111 - 1;
          }
          else
          {
            v60->Flags |= 4u;
            v60->count = v111 - 1;
          }
        }
        v110 = v76;
        v7 = v116;
        TraceLogging::MetadataReader::AddImpliedProperty(
          &v123,
          &v118,
          &v119,
          (unsigned __int8 *)v113,
          v116,
          v113[1],
          v58,
          v110);
LABEL_138:
        v58 = v112;
        v50 = v119;
        LOBYTE(v22) = v113[0];
        goto LABEL_91;
      }
      v7 = v116;
      LOBYTE(v22) = v111;
      if ( !v60 )
        goto LABEL_122;
      v60->nonStructType.InType = v75;
      v79 = v73 == 0;
      v50 = v115;
      v60->nonStructType.OutType = v77;
      if ( v79 )
        v60->count = 1;
      else
        v60->count = v126;
LABEL_91:
      LOBYTE(v53) = v134[v56 + 3];
      v51 = v130;
    }
    while ( (_BYTE)v53 != v114 );
    if ( v58 )
      *((_DWORD *)v24 + 6 * (unsigned __int8)v134[6 * (unsigned __int8)v53] + 31) = (unsigned __int8)v22 | ((HIBYTE(v113[0]) - (unsigned __int8)v22) << 8);
    v52 = v134[6 * (unsigned __int8)v53];
    if ( v52 )
    {
      if ( v52 != v134[6 * (unsigned __int8)v134[6 * v52] + 1] )
        continue;
      LOBYTE(v53) = v134[6 * v52 + 3];
      goto LABEL_51;
    }
    break;
  }
  v5 = v120;
  if ( v58 )
  {
    v80 = (unsigned __int16)(*((_DWORD *)v24 + 31) >> 8);
    *((_DWORD *)v24 + 31) = 0;
    *((_DWORD *)v24 + 26) = v80;
  }
LABEL_97:
  if ( v133 )
    *v132 = 0;
  else
    *v132 = (_WORD)v122 - *((_WORD *)v5 + 48);
  if ( *v7 > v113[1] )
    return 122LL;
  else
    return 0LL;
}
