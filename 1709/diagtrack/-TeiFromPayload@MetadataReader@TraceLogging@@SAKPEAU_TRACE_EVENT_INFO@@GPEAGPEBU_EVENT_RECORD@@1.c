/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801AEF68
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAW4EtwDecodingFailureSite@23@@Z @ 0x1801AE08C (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1801ACE10 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1801AD0E4 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1801AD108 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1801ADCC0 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1801AEDE8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x1801AF920 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        const struct _EVENT_RECORD *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v6; // rsi
  __int64 v9; // r10
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // rcx
  __int64 v14; // rax
  char *v15; // rdi
  unsigned __int16 v16; // bx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  ULONG v19; // ebx
  unsigned __int16 v20; // r15
  TEMPLATE_FLAGS v21; // eax
  EVENT_DESCRIPTOR v22; // xmm1
  __int64 v23; // rax
  unsigned __int16 *v24; // r12
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // r8
  ULONG v27; // edx
  unsigned __int16 v28; // cx
  unsigned __int16 *v29; // r12
  unsigned __int16 v30; // cx
  EVENT_PROPERTY_INFO *v31; // rdi
  unsigned __int16 v32; // r8
  ULONG v33; // edx
  unsigned __int16 *v34; // r12
  bool v35; // zf
  char *v36; // r10
  unsigned __int8 v37; // dl
  __int64 v38; // r8
  char v39; // r9
  __int64 v40; // rbx
  unsigned __int8 v41; // al
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // r8
  ULONG v44; // edx
  ULONG v45; // eax
  USHORT v46; // r8
  char v47; // r9
  __int16 v48; // ax
  unsigned __int8 v49; // r11
  __int16 CustomSchemaOffset; // cx
  ULONG MapNameOffset; // eax
  unsigned __int16 v52; // dx
  unsigned __int16 v53; // si
  unsigned __int16 *v54; // r8
  __int64 v55; // rbx
  char *v56; // r12
  unsigned __int16 *v57; // rax
  unsigned __int16 v58; // r8
  bool v59; // r10
  __int16 v60; // bx
  unsigned int v61; // edx
  __int16 v62; // ax
  int v63; // ecx
  __int16 v64; // ax
  ULONG v65; // eax
  unsigned __int8 v67; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v68[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int16 v69[2]; // [rsp+44h] [rbp-BCh] BYREF
  bool v70; // [rsp+48h] [rbp-B8h]
  char v71; // [rsp+49h] [rbp-B7h]
  unsigned __int8 v72; // [rsp+4Ah] [rbp-B6h]
  char v73; // [rsp+4Bh] [rbp-B5h]
  char v74; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 v75[4]; // [rsp+50h] [rbp-B0h] BYREF
  char *String; // [rsp+58h] [rbp-A8h] BYREF
  char *v77; // [rsp+60h] [rbp-A0h]
  unsigned __int8 *v78; // [rsp+68h] [rbp-98h] BYREF
  Field v79; // [rsp+70h] [rbp-90h] BYREF
  char v80; // [rsp+78h] [rbp-88h]
  char v81; // [rsp+79h] [rbp-87h]
  __int16 v82; // [rsp+7Ah] [rbp-86h]
  ULONG v83; // [rsp+7Ch] [rbp-84h]
  void *Src; // [rsp+80h] [rbp-80h]
  unsigned __int16 v85; // [rsp+88h] [rbp-78h]
  int v86; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v87; // [rsp+98h] [rbp-68h]
  struct _EVENT_PROPERTY_INFO *v88; // [rsp+A0h] [rbp-60h] BYREF
  char *v89; // [rsp+A8h] [rbp-58h]
  __int64 v90; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v91; // [rsp+B8h] [rbp-48h]
  __int64 v92; // [rsp+C0h] [rbp-40h]
  const struct _EVENT_RECORD *v93; // [rsp+C8h] [rbp-38h]
  _BYTE v94[768]; // [rsp+D0h] [rbp-30h] BYREF

  v93 = a4;
  v6 = a3;
  v87 = a3;
  v91 = a5;
  v9 = 0LL;
  v10 = 0LL;
  v90 = 0LL;
  if ( *((_WORD *)a4 + 42) )
  {
    v11 = *((_QWORD *)a4 + 11);
    v12 = *((unsigned __int16 *)a4 + 42);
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
    v90 = v10;
    if ( v9 )
    {
      if ( v10 )
      {
        v13 = *(char **)(v9 + 8);
        v14 = *(unsigned __int16 *)(v9 + 6);
        goto LABEL_13;
      }
      return 1392LL;
    }
    if ( v10 )
      return 1392LL;
  }
  v13 = (char *)*((_QWORD *)a4 + 12);
  v14 = *((unsigned __int16 *)a4 + 43);
LABEL_13:
  String = v13;
  v77 = &v13[v14];
  if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>((__int64)&String, v69) )
    return 1392LL;
  if ( v69[0] < 3u )
    return 1392LL;
  v15 = String;
  v16 = v69[0] - 2;
  if ( &String[(unsigned __int16)(v69[0] - 2)] > v77 )
    return 1392LL;
  v17 = strnlen(String, v16);
  if ( v17 >= v16 )
    return 1392LL;
  String = &v15[v17 + 1];
  if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(&String, v16 + -1 - v17) )
    return 1392LL;
  if ( v10 )
  {
    v18 = *(unsigned __int16 *)(v10 + 6);
    String = *(char **)(v10 + 8);
    v77 = &String[v18];
  }
  *(_DWORD *)v75 = 0;
  v68[0] = 0;
  if ( (unsigned int)TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_(
                       (TraceLogging::MetadataReader *)&String,
                       (__int64)v75,
                       (__int64)&v79,
                       (__int64)v94,
                       (unsigned __int8 *)v69,
                       v68) )
    return 1392LL;
  v19 = v68[0];
  v67 = v68[0];
  v20 = 24 * v68[0] + 112;
  *v6 = v20;
  v70 = v20 <= a2;
  if ( v20 <= a2 )
  {
    memset(a1, 0, v20);
    v21 = 16 * *(_DWORD *)v75;
    a1->ProviderGuid = *(GUID *)((char *)a4 + 24);
    v22 = *(EVENT_DESCRIPTOR *)((char *)a4 + 40);
    a1->PropertyCount = v19;
    a1->Flags = v21;
    a1->EventDescriptor = v22;
    a1->DecodingSource = DecodingSourceTlg;
  }
  v23 = *v6;
  v24 = (unsigned __int16 *)((char *)a1 + v23);
  if ( a2 < (unsigned __int16)v23 )
    v25 = 0;
  else
    v25 = a2 - v23;
  TraceLogging::MetadataReader::Utf16FromUtf8(v24, v25, v69, v15);
  v26 = v69[0];
  if ( v20 <= a2 )
  {
    v27 = *v6;
    if ( v27 + v69[0] <= a2 )
      a1->ProviderNameOffset = v27;
  }
  v28 = v26 + *v6;
  v29 = (unsigned __int16 *)((char *)v24 + v26);
  *v6 = v28;
  if ( a2 < v28 )
  {
    v31 = 0LL;
    v30 = 0;
  }
  else
  {
    v30 = a2 - v28;
    v31 = 0LL;
  }
  TraceLogging::MetadataReader::Utf16FromUtf8(v29, v30, v69, (char *)v79.lpVtbl);
  v32 = v69[0];
  if ( v20 <= a2 )
  {
    v33 = *v6;
    if ( v33 + v69[0] <= a2 )
      a1->EventNameOffset = v33;
  }
  *v6 += v32;
  v34 = (unsigned __int16 *)((char *)v29 + v32);
  v35 = (v81 & 0x7F) == 0;
  a1->TaskNameOffset = a1->EventNameOffset;
  if ( v35 )
  {
    if ( v20 <= a2 )
      a1->TopLevelPropertyCount = 0;
    goto LABEL_181;
  }
  v36 = String;
  v37 = 1;
  v89 = String;
LABEL_37:
  while ( 2 )
  {
    v38 = (unsigned __int8)v94[6 * v37 + 3];
    v39 = v94[6 * (unsigned __int8)v94[6 * (unsigned __int8)v94[6 * v38] + 1] + 3];
    do
    {
      v37 = v94[6 * (unsigned __int8)v38 + 1];
      if ( v37 )
        goto LABEL_37;
      LOBYTE(v38) = v94[6 * (unsigned __int8)v38 + 3];
    }
    while ( (_BYTE)v38 != v39 );
LABEL_40:
    LOBYTE(v69[0]) = v19;
    v74 = v38;
    do
    {
      v40 = (unsigned __int8)v38;
      v92 = 3LL * (unsigned __int8)v38;
      String = &v36[*(unsigned __int16 *)&v94[6 * (unsigned __int8)v38 + 4]];
      TraceLogging::MetadataReader::ReadField((TraceLogging::MetadataReader *)&String, &v79);
      v41 = v67 - 1;
      v67 = v41;
      v68[0] = v41;
      if ( v20 <= a2 )
        v31 = &a1->EventPropertyInfoArray[v41];
      v88 = v31;
      if ( a2 < *v6 )
        v42 = 0;
      else
        v42 = a2 - *v6;
      TraceLogging::MetadataReader::Utf16FromUtf8(v34, v42, v75, (char *)v79.lpVtbl);
      v43 = v75[0];
      if ( v20 <= a2 )
      {
        v44 = *v6;
        if ( v44 + v75[0] <= a2 )
          v31->NameOffset = v44;
      }
      *v6 += v43;
      v34 = (unsigned __int16 *)((char *)v34 + v43);
      v78 = (unsigned __int8 *)v34;
      if ( v31 )
      {
        v45 = v83;
        if ( v83 )
        {
          v31->Flags |= 0x40u;
          v31->Reserved = v45;
        }
      }
      v46 = v82;
      v47 = v80 & 0x60;
      v71 = v80 & 0x60;
      if ( (v80 & 0x60) == 0x20 && !v82 )
      {
        LOBYTE(v19) = v67;
        if ( !v31 )
          goto LABEL_67;
        *(_DWORD *)&v31->nonStructType.InType = 0;
        v48 = 1;
LABEL_171:
        v31->count = v48;
        goto LABEL_67;
      }
      v49 = v80 & 0x1F;
      v72 = v80 & 0x1F;
      if ( (v80 & 0x1F) == 0x18 )
      {
        if ( v47 != 96 )
        {
          if ( v31 )
          {
            if ( v94[6 * v40 + 1] )
            {
              CustomSchemaOffset = a1->EventPropertyInfoArray[v40].customSchemaType.CustomSchemaOffset;
              MapNameOffset = a1->EventPropertyInfoArray[v40].nonStructType.MapNameOffset;
              a1->EventPropertyInfoArray[v40].nonStructType.MapNameOffset = 0;
              v31->nonStructType.InType = (unsigned __int8)CustomSchemaOffset;
              v31->nonStructType.OutType = MapNameOffset >> 8;
            }
            else
            {
              *(_DWORD *)&v31->nonStructType.InType = 0;
            }
            v31->length = 0;
          }
          if ( (v80 & 0x40) == 0 )
          {
            LOBYTE(v19) = v67;
            if ( !v31 )
              goto LABEL_67;
            if ( v47 == 32 )
            {
              v31->Flags |= 0x21u;
              v31->count = v46;
              goto LABEL_67;
            }
            v31->Flags |= 1u;
LABEL_74:
            v31->count = 1;
            goto LABEL_67;
          }
          if ( v31 )
          {
            v31->Flags |= 5u;
            v31->count = v67 - 1;
          }
          TraceLogging::MetadataReader::AddImpliedProperty(&v79, &v88, (unsigned __int16 **)&v78, v68, v6, a2, v70, 0);
          goto LABEL_78;
        }
LABEL_80:
        v52 = v85;
        v73 = 1;
        LOWORD(v86) = 14;
        v53 = v85 + 4;
        if ( v31 )
        {
          v54 = v87;
          if ( v53 + (unsigned int)*v87 <= a2 )
          {
            v31->Flags |= 0x80u;
            v31->nonStructType.MapNameOffset = *v54;
            v55 = v52;
            *v34 = v49;
            v34[1] = v52;
            v56 = (char *)(v34 + 2);
            memcpy_0(v56, Src, v52);
            v47 = v71;
            v34 = (unsigned __int16 *)&v56[v55];
            v49 = v72;
            v78 = (unsigned __int8 *)v34;
          }
        }
        v57 = v87;
        v58 = v86;
        v59 = v73;
        *v87 += v53;
        v6 = v57;
LABEL_93:
        v60 = 1;
        goto LABEL_94;
      }
      if ( v47 == 96 )
        goto LABEL_80;
      v58 = v49;
      v59 = 0;
      if ( !v49 )
      {
        if ( v47 )
          return 1392LL;
        goto LABEL_93;
      }
      if ( v49 != 14 )
      {
        if ( v49 == 22 )
        {
          v58 = 300;
        }
        else if ( v49 == 23 )
        {
          v58 = 301;
        }
        goto LABEL_93;
      }
      if ( v47 )
        return 1392LL;
      v60 = 1;
      v59 = 1;
LABEL_94:
      v61 = v81 & 0x7F;
      if ( (unsigned __int16)v61 < 0x20u )
      {
        if ( v61 > 8 )
        {
          switch ( v61 )
          {
            case 9u:
              LOWORD(v61) = 24;
              goto LABEL_135;
            case 0xAu:
              LOWORD(v61) = 25;
              goto LABEL_135;
            case 0xBu:
              LOWORD(v61) = 28;
              goto LABEL_135;
            case 0xCu:
              LOWORD(v61) = 34;
              goto LABEL_135;
            case 0xDu:
              LOWORD(v61) = 30;
              goto LABEL_135;
            case 0xEu:
              LOWORD(v61) = 31;
              goto LABEL_135;
            case 0xFu:
              LOWORD(v61) = 32;
              goto LABEL_135;
          }
LABEL_126:
          v60 = 0;
LABEL_127:
          LOWORD(v61) = v60;
          goto LABEL_135;
        }
        switch ( v61 )
        {
          case 8u:
            LOWORD(v61) = 23;
            break;
          case 1u:
            LOWORD(v61) = 301;
            break;
          case 2u:
            goto LABEL_127;
          case 3u:
            LOWORD(v61) = 13;
            break;
          case 4u:
            switch ( v58 )
            {
              case 4u:
                LOWORD(v61) = 16;
                break;
              case 6u:
                LOWORD(v61) = 17;
                break;
              case 8u:
                LOWORD(v61) = 18;
                break;
              case 0xAu:
                LOWORD(v61) = 19;
                break;
              default:
                LOWORD(v61) = 15;
                break;
            }
            break;
          case 5u:
            LOWORD(v61) = 20;
            break;
          case 6u:
            LOWORD(v61) = 21;
            break;
          case 7u:
            LOWORD(v61) = 22;
            break;
          default:
            goto LABEL_126;
        }
      }
LABEL_135:
      if ( v31 && !v59 )
      {
        if ( v58 > 0xBu )
        {
          switch ( v58 )
          {
            case 0xCu:
LABEL_164:
              v62 = 8;
LABEL_165:
              v31->length = v62;
              goto LABEL_166;
            case 0xDu:
              goto LABEL_149;
            case 0xEu:
              v31->length = 1;
              goto LABEL_166;
            case 0xFu:
LABEL_160:
              v64 = 16;
LABEL_161:
              v31->length = v64;
              goto LABEL_166;
            case 0x11u:
              v64 = 8;
              goto LABEL_161;
            case 0x12u:
              goto LABEL_160;
          }
          v63 = v58 - 20;
          if ( v58 == 20 )
          {
            v31->length = 4;
            goto LABEL_166;
          }
        }
        else
        {
          if ( v58 == 11 )
            goto LABEL_149;
          v62 = 0;
          switch ( v58 )
          {
            case 0u:
              goto LABEL_165;
            case 3u:
            case 4u:
              v31->length = 1;
              goto LABEL_166;
            case 5u:
            case 6u:
              v31->length = 2;
              goto LABEL_166;
            case 7u:
            case 8u:
LABEL_149:
              v31->length = 4;
              goto LABEL_166;
          }
          v63 = v58 - 9;
          if ( v58 == 9 )
            goto LABEL_164;
        }
        if ( v63 == 1 )
          v31->length = 8;
      }
LABEL_166:
      if ( (v80 & 0x40) != 0 || v49 == 14 )
      {
        if ( v31 )
        {
          v31->nonStructType.InType = v58;
          v31->nonStructType.OutType = v61;
          if ( v59 )
          {
            v31->Flags |= 2u;
            v31->count = 1;
            v31->length = v67 - 1;
          }
          else
          {
            v31->Flags |= 4u;
            v31->count = v67 - 1;
          }
        }
        TraceLogging::MetadataReader::AddImpliedProperty(&v79, &v88, (unsigned __int16 **)&v78, v68, v6, a2, v70, v59);
LABEL_78:
        LOBYTE(v19) = v68[0];
        v34 = (unsigned __int16 *)v78;
        v67 = v68[0];
        goto LABEL_67;
      }
      LOBYTE(v19) = v67;
      if ( v31 )
      {
        v31->nonStructType.InType = v58;
        v31->nonStructType.OutType = v61;
        if ( !v47 )
          goto LABEL_74;
        v31->Flags |= 0x20u;
        v48 = v82;
        goto LABEL_171;
      }
LABEL_67:
      v31 = 0LL;
      v36 = v89;
      LOBYTE(v38) = v94[2 * v92 + 3];
    }
    while ( (_BYTE)v38 != v74 );
    if ( v20 <= a2 )
      a1->EventPropertyInfoArray[(unsigned __int8)v94[6 * (unsigned __int8)v38]].nonStructType.MapNameOffset = (unsigned __int8)v19 | ((LOBYTE(v69[0]) - (unsigned __int8)v19) << 8);
    v37 = v94[6 * (unsigned __int8)v38];
    if ( v37 )
    {
      if ( v37 != v94[6 * (unsigned __int8)v94[6 * v37] + 1] )
        continue;
      LOBYTE(v38) = v94[6 * v37 + 3];
      goto LABEL_40;
    }
    break;
  }
  if ( v20 <= a2 )
  {
    v65 = a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    a1->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    a1->TopLevelPropertyCount = (unsigned __int16)v65;
  }
LABEL_181:
  if ( v90 )
    *v91 = 0;
  else
    *v91 = (_WORD)v77 - *((_WORD *)v93 + 48);
  return a2 < *v6 ? 0x7A : 0;
}
