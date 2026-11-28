/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800422E0
 * Callers:
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180143900 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_.c)
 * Callees:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180042D90 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180042EA0 (--$ReadFields@UPropertyCounter@-1--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVE.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x18004353C (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x180143720 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        const struct _EVENT_RECORD *a4,
        unsigned __int16 *a5)
{
  struct _TRACE_EVENT_INFO *v5; // r13
  const struct _EVENT_RECORD *v6; // r12
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // r14
  __int64 v9; // r10
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // rbx
  __int64 v14; // rdi
  const char *v15; // rdi
  unsigned __int16 v16; // si
  const char *v17; // rbx
  unsigned __int16 v18; // si
  unsigned __int16 v19; // ax
  unsigned __int8 *v20; // rdx
  unsigned __int16 v21; // si
  __int64 v22; // rax
  ULONG v23; // edi
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // cx
  unsigned __int8 v26; // si
  int v27; // eax
  EVENT_DESCRIPTOR v28; // xmm0
  __int64 v29; // rax
  unsigned __int16 v30; // r10
  unsigned __int16 v31; // dx
  int v32; // ecx
  _WORD *v33; // r8
  unsigned int v34; // ecx
  signed int v35; // r10d
  unsigned __int16 v36; // dx
  ULONG v37; // ecx
  unsigned __int16 v38; // r11
  int v39; // ecx
  _WORD *v40; // r15
  _WORD *v41; // r9
  int v42; // eax
  struct FieldVtbl *lpVtbl; // rcx
  unsigned __int16 v44; // dx
  unsigned int QueryInterface_low; // r8d
  unsigned __int16 v46; // dx
  ULONG v47; // ecx
  wchar_t *v48; // r15
  unsigned __int8 *v49; // r10
  unsigned __int8 v50; // dl
  __int64 v51; // r8
  char v52; // r9
  __int64 v53; // r12
  unsigned __int8 v54; // di
  EVENT_PROPERTY_INFO *v55; // rbx
  int v56; // eax
  unsigned __int16 v57; // si
  char *v58; // r9
  wchar_t *v59; // rdi
  int v60; // r10d
  unsigned __int16 v61; // dx
  int v62; // ecx
  bool v63; // zf
  struct FieldVtbl *v64; // rax
  unsigned int v65; // r8d
  unsigned __int16 v66; // dx
  ULONG v67; // ecx
  ULONG v68; // eax
  char v69; // r15
  USHORT v70; // r8
  char v71; // r14
  unsigned __int8 v72; // di
  unsigned __int16 v73; // r12
  char v74; // r13
  unsigned int v75; // edx
  __int16 v76; // ax
  ULONG v77; // eax
  unsigned __int16 *v79; // r15
  unsigned __int16 v80; // dx
  unsigned __int16 v81; // r8
  int v82; // r10d
  ULONG v83; // ecx
  const wchar_t *v84; // rcx
  USHORT CustomSchemaOffset_low; // dx
  ULONG MapNameOffset; // eax
  char v87; // r11
  unsigned int v88; // r11d
  unsigned __int8 v89; // di
  unsigned int v90; // r11d
  unsigned __int8 v91; // si
  unsigned int v92; // r11d
  char QueryInterface; // bl
  unsigned int v94; // ebx
  char v95; // di
  unsigned int v96; // ebx
  char v97; // si
  unsigned int v98; // ebx
  char v99; // r10
  unsigned int v100; // r10d
  char v101; // bl
  unsigned int v102; // r10d
  char v103; // r11
  unsigned int v104; // r10d
  unsigned __int16 v105; // dx
  unsigned __int16 v106; // si
  unsigned __int16 *v107; // r8
  unsigned __int16 *v108; // rcx
  __int64 v109; // rbx
  USHORT v110; // ax
  unsigned __int8 v111[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v112; // [rsp+48h] [rbp-B8h]
  char v113; // [rsp+4Ah] [rbp-B6h]
  unsigned __int16 *v114; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v115; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v116; // [rsp+60h] [rbp-A0h] BYREF
  struct _TRACE_EVENT_INFO *v117; // [rsp+68h] [rbp-98h]
  const struct _EVENT_RECORD *v118; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v119; // [rsp+78h] [rbp-88h] BYREF
  const char *v120; // [rsp+80h] [rbp-80h]
  Field v121; // [rsp+88h] [rbp-78h] BYREF
  char v122; // [rsp+90h] [rbp-70h]
  char v123; // [rsp+91h] [rbp-6Fh]
  USHORT v124; // [rsp+92h] [rbp-6Eh]
  ULONG v125; // [rsp+94h] [rbp-6Ch]
  void *Src; // [rsp+98h] [rbp-68h]
  unsigned __int16 v127; // [rsp+A0h] [rbp-60h]
  EVENT_PROPERTY_INFO *v128; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *v129; // [rsp+B0h] [rbp-50h]
  struct _EVENT_PROPERTY_INFO *v130; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int8 *v131; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v132; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v133; // [rsp+D0h] [rbp-30h]
  __int64 v134; // [rsp+D8h] [rbp-28h]
  _BYTE v135[768]; // [rsp+E0h] [rbp-20h]

  v5 = a1;
  v133 = a5;
  v6 = a4;
  v7 = *((_WORD *)a4 + 42);
  v8 = a3;
  v117 = a1;
  v118 = a4;
  v9 = 0LL;
  v115 = a3;
  v10 = 0LL;
  v112 = a2;
  v132 = 0LL;
  if ( !v7 )
    goto LABEL_156;
  v11 = *((_QWORD *)a4 + 11);
  v12 = v7;
  do
  {
    if ( *(_WORD *)(v11 + 2) == 11 )
    {
      v10 = v11;
    }
    else if ( *(_WORD *)(v11 + 2) == 12 )
    {
      v9 = v11;
    }
    v11 += 16LL;
    --v12;
  }
  while ( v12 );
  v132 = v10;
  if ( !v9 )
  {
    if ( v10 )
      return 1392LL;
LABEL_156:
    v13 = (const char *)*((_QWORD *)a4 + 12);
    v14 = *((unsigned __int16 *)a4 + 43);
    goto LABEL_10;
  }
  if ( !v10 )
    return 1392LL;
  v13 = *(const char **)(v9 + 8);
  v14 = *(unsigned __int16 *)(v9 + 6);
LABEL_10:
  v15 = &v13[v14];
  v120 = v15;
  if ( (unsigned __int64)(v15 - v13) < 2 )
    return 1392LL;
  v16 = *(_WORD *)v13;
  v17 = v13 + 2;
  if ( v16 < 3u )
    return 1392LL;
  v18 = v16 - 2;
  if ( &v17[v18] > v15 )
    return 1392LL;
  v19 = strnlen(v17, v18);
  if ( v19 >= v18 )
    return 1392LL;
  v20 = (unsigned __int8 *)&v17[v19 + 1];
  v21 = -1 - v19 + v18;
  if ( v15 - (const char *)v20 < v21 )
    return 1392LL;
  v119 = &v20[v21];
  if ( v10 )
  {
    v22 = *(unsigned __int16 *)(v10 + 6);
    v119 = *(unsigned __int8 **)(v10 + 8);
    v120 = (const char *)&v119[v22];
  }
  *(_DWORD *)&v111[4] = 0;
  v111[0] = 0;
  if ( (unsigned int)Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned short,unsigned short *,_EVENT_RECORD const *,unsigned long near * const volatile>(
                       (TraceLogging::MetadataReader *)&v119,
                       (__int64)&v111[3],
                       (__int64)v111) )
    return 1392LL;
  v23 = v111[0];
  v24 = 24 * v111[0] + 112;
  *v8 = v24;
  v25 = v112;
  if ( v24 > v112 )
  {
    v26 = 0;
    v111[1] = 0;
  }
  else
  {
    v26 = 1;
    v111[1] = 1;
    memset(v5, 0, v24);
    v27 = *(_DWORD *)&v111[4];
    v25 = v112;
    v5->ProviderGuid = *(GUID *)((char *)v6 + 24);
    v28 = *(EVENT_DESCRIPTOR *)((char *)v6 + 40);
    v5->PropertyCount = v23;
    v5->Flags = 16 * v27;
    v5->EventDescriptor = v28;
    v5->DecodingSource = DecodingSourceTlg;
  }
  v29 = *v8;
  v30 = 0;
  *(_DWORD *)&v111[4] = v25;
  v31 = 0;
  v32 = v25 - (_DWORD)v29;
  v33 = (_WORD *)((char *)v5 + v29);
  if ( v32 > 0 )
    v30 = v32;
  if ( *v17 )
  {
    do
    {
      v34 = *(unsigned __int8 *)v17++;
      if ( v34 > 0xBF )
      {
        v87 = *v17;
        if ( (*v17 & 0xC0) == 0x80 )
        {
          if ( v34 > 0xDF )
          {
            v89 = v17[1];
            if ( (v89 & 0xC0) == 0x80 )
            {
              if ( v34 > 0xEF )
              {
                v91 = v17[2];
                if ( (v91 & 0xC0) == 0x80 && v34 <= 0xF4 )
                {
                  v92 = (((v34 & 7) << 18) | v91 & 0x3F | ((v89 & 0x3F | ((v87 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v92 <= 0xFFFFF )
                  {
                    if ( v31 + 2 <= v30 )
                      *v33++ = (v92 >> 10) | 0xD800;
                    v31 += 2;
                    LOWORD(v34) = v92 & 0x3FF | 0xDC00;
                    v17 += 3;
                  }
                }
              }
              else
              {
                v90 = ((v34 & 0xF) << 12) | v89 & 0x3F | ((v87 & 0x3F) << 6);
                if ( v90 >= 0x800 )
                {
                  LOWORD(v34) = v90;
                  v17 += 2;
                }
              }
            }
          }
          else
          {
            v88 = ((v34 & 0x1F) << 6) | v87 & 0x3F;
            if ( v88 >= 0x80 )
            {
              LOWORD(v34) = v88;
              ++v17;
            }
          }
        }
      }
      if ( v31 + 2 <= v30 )
        *v33++ = v34;
      v31 += 2;
    }
    while ( *v17 );
    LOBYTE(v23) = v111[0];
    v26 = v111[1];
    v6 = v118;
  }
  if ( v31 + 2 <= v30 )
    *v33 = 0;
  v35 = *(_DWORD *)&v111[4];
  v36 = v31 + 2;
  if ( v26 )
  {
    v37 = *v8;
    if ( (int)(v37 + v36) <= *(int *)&v111[4] )
      v5->ProviderNameOffset = v37;
  }
  v38 = 0;
  v39 = (unsigned __int16)(v36 + *v8);
  v40 = (_WORD *)((char *)v5 + v29 + v36);
  *v8 = v39;
  v41 = v40;
  v42 = v35 - v39;
  lpVtbl = v121.lpVtbl;
  if ( v42 > 0 )
    v38 = v42;
  v44 = 0;
  if ( LOBYTE(v121.lpVtbl->QueryInterface) )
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
            v95 = BYTE1(lpVtbl->QueryInterface);
            if ( (v95 & 0xC0) == 0x80 )
            {
              if ( QueryInterface_low > 0xEF )
              {
                v97 = BYTE2(lpVtbl->QueryInterface);
                if ( (v97 & 0xC0) == 0x80 && QueryInterface_low <= 0xF4 )
                {
                  v98 = (((QueryInterface_low & 7) << 18) | v97 & 0x3F | ((v95 & 0x3F | ((QueryInterface & 0x3F) << 6)) << 6))
                      - 0x10000;
                  if ( v98 <= 0xFFFFF )
                  {
                    if ( v44 + 2 <= v38 )
                      *v41++ = (v98 >> 10) | 0xD800;
                    v44 += 2;
                    LOWORD(QueryInterface_low) = v98 & 0x3FF | 0xDC00;
                    lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 3);
                  }
                }
              }
              else
              {
                v96 = ((QueryInterface_low & 0xF) << 12) | v95 & 0x3F | ((QueryInterface & 0x3F) << 6);
                if ( v96 >= 0x800 )
                {
                  LOWORD(QueryInterface_low) = v96;
                  lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 2);
                }
              }
            }
          }
          else
          {
            v94 = ((QueryInterface_low & 0x1F) << 6) | QueryInterface & 0x3F;
            if ( v94 >= 0x80 )
            {
              LOWORD(QueryInterface_low) = v94;
              lpVtbl = (struct FieldVtbl *)((char *)lpVtbl + 1);
            }
          }
        }
      }
      if ( v44 + 2 <= v38 )
        *v41++ = QueryInterface_low;
      v44 += 2;
    }
    while ( LOBYTE(lpVtbl->QueryInterface) );
    LOBYTE(v23) = v111[0];
    v26 = v111[1];
    v35 = *(_DWORD *)&v111[4];
    v6 = v118;
  }
  if ( v44 + 2 <= v38 )
    *v41 = 0;
  v46 = v44 + 2;
  if ( v26 )
  {
    v47 = *v8;
    if ( (int)(v47 + v46) <= v35 )
      v5->TaskNameOffset = v47;
  }
  *v8 += v46;
  v48 = (_WORD *)((char *)v40 + v46);
  if ( (v123 & 0x7F) == 0 )
  {
    if ( v26 )
      v5->TopLevelPropertyCount = 0;
    goto LABEL_98;
  }
  v49 = v119;
  v50 = 1;
  v129 = v119;
LABEL_48:
  while ( 2 )
  {
    v51 = (unsigned __int8)v135[6 * v50 + 3];
    v52 = v135[6 * (unsigned __int8)v135[6 * (unsigned __int8)v135[6 * v51] + 1] + 3];
    do
    {
      v50 = v135[6 * (unsigned __int8)v51 + 1];
      if ( v50 )
        goto LABEL_48;
      LOBYTE(v51) = v135[6 * (unsigned __int8)v51 + 3];
    }
    while ( (_BYTE)v51 != v52 );
LABEL_51:
    v111[3] = v23;
    v113 = v51;
    do
    {
      v53 = (unsigned __int8)v51;
      v134 = 6LL * (unsigned __int8)v51;
      v119 = &v49[*(unsigned __int16 *)&v135[v134 + 4]];
      TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)&v119, &v121);
      v54 = v23 - 1;
      v111[0] = v54;
      v111[2] = v54;
      if ( v26 )
        v55 = &v5->EventPropertyInfoArray[v54];
      else
        v55 = 0LL;
      v56 = *v8;
      v57 = 0;
      v58 = (char *)v121.lpVtbl;
      v59 = v48;
      v60 = *(_DWORD *)&v111[4];
      v61 = 0;
      v130 = v55;
      v62 = *(_DWORD *)&v111[4] - v56;
      v128 = v55;
      v63 = *(_DWORD *)&v111[4] == v56;
      v64 = v121.lpVtbl;
      if ( v62 >= 0 && !v63 )
        v57 = v62;
      if ( LOBYTE(v121.lpVtbl->QueryInterface) )
      {
        do
        {
          v65 = LOBYTE(v64->QueryInterface);
          v64 = (struct FieldVtbl *)((char *)v64 + 1);
          if ( v65 > 0xBF )
          {
            v99 = (char)v64->QueryInterface;
            if ( ((__int64)v64->QueryInterface & 0xC0) == 0x80 )
            {
              if ( v65 > 0xDF )
              {
                v101 = BYTE1(v64->QueryInterface);
                if ( (v101 & 0xC0) == 0x80 )
                {
                  if ( v65 > 0xEF )
                  {
                    v103 = BYTE2(v64->QueryInterface);
                    if ( (v103 & 0xC0) == 0x80 && v65 <= 0xF4 )
                    {
                      v104 = (((v65 & 7) << 18) | v103 & 0x3F | ((v101 & 0x3F | ((v99 & 0x3F) << 6)) << 6)) - 0x10000;
                      if ( v104 <= 0xFFFFF )
                      {
                        if ( v61 + 2 <= v57 )
                          *v59++ = (v104 >> 10) | 0xD800;
                        v61 += 2;
                        LOWORD(v65) = v104 & 0x3FF | 0xDC00;
                        v64 = (struct FieldVtbl *)((char *)v64 + 3);
                      }
                    }
                  }
                  else
                  {
                    v102 = ((v65 & 0xF) << 12) | v101 & 0x3F | ((v99 & 0x3F) << 6);
                    if ( v102 >= 0x800 )
                    {
                      LOWORD(v65) = v102;
                      v64 = (struct FieldVtbl *)((char *)v64 + 2);
                    }
                  }
                }
              }
              else
              {
                v100 = ((v65 & 0x1F) << 6) | v99 & 0x3F;
                if ( v100 >= 0x80 )
                {
                  LOWORD(v65) = v100;
                  v64 = (struct FieldVtbl *)((char *)v64 + 1);
                }
              }
            }
          }
          if ( v61 + 2 <= v57 )
            *v59++ = v65;
          v61 += 2;
        }
        while ( LOBYTE(v64->QueryInterface) );
        v55 = v128;
        v58 = (char *)v121.lpVtbl;
        v5 = v117;
        v60 = *(_DWORD *)&v111[4];
      }
      if ( v61 + 2 <= v57 )
        *v59 = 0;
      v26 = v111[1];
      v66 = v61 + 2;
      if ( v111[1] )
      {
        v67 = *v8;
        if ( (int)(v67 + v66) <= v60 )
          v55->NameOffset = v67;
      }
      *v8 += v66;
      v114 = (wchar_t *)((char *)v48 + v66);
      v131 = (unsigned __int8 *)v114;
      if ( v55 )
      {
        v68 = v125;
        if ( v125 )
        {
          v55->Flags |= 0x40u;
          v55->Reserved = v68;
        }
      }
      v69 = v122;
      v70 = v124;
      v71 = v122 & 0x60;
      if ( (v122 & 0x60) == 0x20 && !v124 )
      {
        v8 = v115;
        v48 = v114;
        LOBYTE(v23) = v111[0];
        if ( v55 )
        {
          *(_DWORD *)&v55->nonStructType.InType = 0;
          v55->count = 1;
        }
        goto LABEL_92;
      }
      v72 = v122 & 0x1F;
      if ( (v122 & 0x1F) != 0x18 )
      {
        if ( v71 == 96 )
        {
LABEL_207:
          v105 = v127;
          v74 = 1;
          v73 = 14;
          v106 = v127 + 4;
          if ( v55 )
          {
            v107 = v115;
            if ( v106 + *v115 <= v60 )
            {
              v55->Flags |= 0x80u;
              v108 = v114;
              v55->nonStructType.MapNameOffset = *v107;
              v109 = v105;
              *v108 = v72;
              v108[1] = v105;
              v114 = v108 + 2;
              memcpy_0(v108 + 2, Src, v105);
              v114 = (unsigned __int16 *)((char *)v114 + v109);
              v55 = v128;
              v58 = (char *)v121.lpVtbl;
              v60 = *(_DWORD *)&v111[4];
            }
          }
          *v115 += v106;
          v26 = v111[1];
        }
        else
        {
          v73 = v72;
          v74 = 0;
          if ( v72 >= 0xEu || !v72 )
          {
            if ( v72 )
            {
              switch ( v72 )
              {
                case 0xEu:
                  if ( v71 )
                    return 1392LL;
                  v74 = 1;
                  break;
                case 0x16u:
                  v73 = 300;
                  break;
                case 0x17u:
                  v73 = 301;
                  break;
              }
            }
            else if ( v71 )
            {
              return 1392LL;
            }
          }
        }
        v75 = v123 & 0x7F;
        if ( v75 < 0x20 )
        {
          if ( (v123 & 0x7F) != 0 )
          {
            switch ( v123 & 0x7F )
            {
              case 1:
                LOWORD(v75) = 301;
                break;
              case 2:
                LOWORD(v75) = 1;
                break;
              case 3:
                LOWORD(v75) = 13;
                break;
              case 4:
                switch ( v73 )
                {
                  case 4u:
                    LOWORD(v75) = 16;
                    break;
                  case 6u:
                    LOWORD(v75) = 17;
                    break;
                  case 8u:
                    LOWORD(v75) = 18;
                    break;
                  case 0xAu:
                    LOWORD(v75) = 19;
                    break;
                  default:
                    LOWORD(v75) = 15;
                    break;
                }
                break;
              case 5:
                LOWORD(v75) = 20;
                break;
              case 6:
                LOWORD(v75) = 21;
                break;
              case 7:
                LOWORD(v75) = 22;
                break;
              case 8:
                LOWORD(v75) = 23;
                break;
              case 9:
                LOWORD(v75) = 24;
                break;
              case 0xA:
                LOWORD(v75) = 25;
                break;
              case 0xB:
                LOWORD(v75) = 28;
                break;
              case 0xC:
                LOWORD(v75) = 34;
                break;
              case 0xD:
                LOWORD(v75) = 30;
                break;
              case 0xE:
                LOWORD(v75) = 31;
                break;
              case 0xF:
                LOWORD(v75) = 32;
                break;
              default:
                goto LABEL_77;
            }
          }
          else
          {
LABEL_77:
            LOWORD(v75) = 0;
          }
        }
        if ( v55 && !v74 && (v73 >= 3u || !v73) )
        {
          if ( v73 == 6 )
          {
LABEL_103:
            v76 = 2;
          }
          else
          {
            if ( v73 != 8 )
            {
              switch ( v73 )
              {
                case 0u:
                  v55->length = 0;
                  break;
                case 3u:
                case 4u:
                case 0xEu:
                  v76 = 1;
                  goto LABEL_86;
                case 5u:
                  goto LABEL_103;
                case 7u:
                case 0xBu:
                case 0xDu:
                case 0x14u:
                  goto LABEL_85;
                case 9u:
                case 0xAu:
                case 0xCu:
                case 0x11u:
                case 0x15u:
                  v76 = 8;
                  goto LABEL_86;
                case 0xFu:
                case 0x12u:
                  v76 = 16;
                  goto LABEL_86;
                default:
                  goto LABEL_87;
              }
              goto LABEL_87;
            }
LABEL_85:
            v76 = 4;
          }
LABEL_86:
          v55->length = v76;
        }
LABEL_87:
        if ( (v69 & 0x40) != 0 || v72 == 14 )
        {
          if ( v55 )
          {
            LOWORD(v23) = v111[0];
            v55->nonStructType.InType = v73;
            v55->nonStructType.OutType = v75;
            if ( v74 )
            {
              v55->Flags |= 2u;
              v55->count = 1;
              v55->length = v23 - 1;
            }
            else
            {
              v55->Flags |= 4u;
              v55->count = v23 - 1;
            }
            --v55;
            v55->nonStructType.InType = 6;
            *(_DWORD *)&v55->count = 131073;
          }
          else
          {
            LOBYTE(v23) = v111[0];
          }
          v8 = v115;
          v79 = v114;
          v80 = 0;
          LOBYTE(v23) = v23 - 1;
          if ( v60 - *v115 > 0 )
            v80 = v60 - *v115;
          TraceLogging::MetadataReader::Utf16FromUtf8(v114, v80, &v116, v58);
          v81 = v116;
          v82 = *(_DWORD *)&v111[4];
          if ( v26 )
          {
            v83 = *v8;
            if ( (int)(v83 + v116) <= *(int *)&v111[4] )
              v55->NameOffset = v83;
          }
          v48 = (unsigned __int16 *)((char *)v79 + v81 - 2);
          *v8 += v81 - 2;
          if ( v74 )
            v84 = L".Length";
          else
            v84 = L".Count";
          do
          {
            if ( *v8 + 2 <= v82 )
              *v48++ = *v84;
            *v8 += 2;
            ++v84;
          }
          while ( *v84 );
          if ( *v8 + 2 <= v82 )
            *v48++ = 0;
          *v8 += 2;
          v5 = v117;
        }
        else
        {
          v48 = v114;
          LOBYTE(v23) = v111[0];
          v5 = v117;
          if ( !v55 )
            goto LABEL_148;
          v55->nonStructType.InType = v73;
          v63 = v71 == 0;
          v8 = v115;
          v55->nonStructType.OutType = v75;
          if ( v63 )
          {
            v55->count = 1;
          }
          else
          {
            v110 = v124;
            v55->Flags |= 0x20u;
            v55->count = v110;
          }
        }
        goto LABEL_92;
      }
      if ( v71 == 96 )
        goto LABEL_207;
      if ( v55 )
      {
        if ( (v123 & 0x7F) != 0 )
        {
          CustomSchemaOffset_low = (unsigned __int8)LOWORD(v5->EventPropertyInfoArray[v53].customSchemaType.CustomSchemaOffset);
          MapNameOffset = v5->EventPropertyInfoArray[v53].nonStructType.MapNameOffset;
          v5->EventPropertyInfoArray[v53].nonStructType.MapNameOffset = 0;
          v55->nonStructType.InType = CustomSchemaOffset_low;
          v55->nonStructType.OutType = MapNameOffset >> 8;
        }
        else
        {
          *(_DWORD *)&v55->nonStructType.InType = 0;
        }
        v55->length = 0;
      }
      if ( (v69 & 0x40) != 0 )
      {
        if ( v55 )
        {
          v55->Flags |= 5u;
          v55->count = v111[0] - 1;
        }
        v8 = v115;
        TraceLogging::MetadataReader::AddImpliedProperty(&v121, &v130, &v131, &v111[2], v115, v112, v26, 0);
        v48 = (wchar_t *)v131;
        LOBYTE(v23) = v111[2];
      }
      else
      {
        v48 = v114;
        LOBYTE(v23) = v111[0];
        if ( !v55 )
        {
LABEL_148:
          v8 = v115;
          goto LABEL_92;
        }
        v63 = v71 == 32;
        v8 = v115;
        if ( v63 )
        {
          v55->Flags |= 0x21u;
          v55->count = v70;
        }
        else
        {
          v55->Flags |= 1u;
          v55->count = 1;
        }
      }
LABEL_92:
      v49 = v129;
      LOBYTE(v51) = v135[v134 + 3];
    }
    while ( (_BYTE)v51 != v113 );
    if ( v26 )
      v5->EventPropertyInfoArray[(unsigned __int8)v135[6 * (unsigned __int8)v51]].nonStructType.MapNameOffset = (unsigned __int8)v23 | ((v111[3] - (unsigned __int8)v23) << 8);
    v50 = v135[6 * (unsigned __int8)v51];
    if ( v50 )
    {
      if ( v50 != v135[6 * (unsigned __int8)v135[6 * v50] + 1] )
        continue;
      LOBYTE(v51) = v135[6 * v50 + 3];
      goto LABEL_51;
    }
    break;
  }
  v6 = v118;
  if ( v26 )
  {
    v77 = v5->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    v5->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    v5->TopLevelPropertyCount = (unsigned __int16)v77;
  }
LABEL_98:
  if ( v132 )
    *v133 = 0;
  else
    *v133 = (_WORD)v120 - *((_WORD *)v6 + 48);
  return v112 < *v8 ? 0x7A : 0;
}
