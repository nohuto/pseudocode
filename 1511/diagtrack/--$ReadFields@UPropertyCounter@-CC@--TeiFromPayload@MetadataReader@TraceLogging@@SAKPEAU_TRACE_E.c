/*
 * XREFs of ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180046D70
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800463A0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1800DDCB8 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1800DDCE4 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x1800DE8CC (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 */

__int64 __fastcall Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`34'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned short,unsigned short *,_EVENT_RECORD const *,unsigned long near * const volatile>(
        TraceLogging::MetadataReader *this,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  unsigned __int64 v8; // rdx
  unsigned __int16 *v10; // rcx
  unsigned __int16 v12; // ax
  _WORD *v13; // rcx
  unsigned __int64 v14; // r9
  unsigned int v15; // r8d
  char *v16; // rcx
  char v17; // di
  __int64 v18; // rcx
  unsigned int v19; // r9d
  unsigned __int8 v20; // di
  __int64 v21; // rbp
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rcx
  char *v25; // r8
  char *v26; // rcx
  char v27; // dl
  char *v28; // rax
  int v29; // eax
  char v30; // al
  __int64 v31; // r8
  unsigned __int8 v32; // al
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 result; // rax
  unsigned __int8 *v36; // rdx
  unsigned __int8 v37; // al
  __int64 v38; // rcx
  __int64 v39; // rdx
  char v40; // [rsp+28h] [rbp-40h]
  char v41; // [rsp+29h] [rbp-3Fh]
  unsigned __int16 v42; // [rsp+2Ah] [rbp-3Eh] BYREF
  unsigned int v43[3]; // [rsp+2Ch] [rbp-3Ch] BYREF
  __int16 v44; // [rsp+38h] [rbp-30h] BYREF

  v8 = *((_QWORD *)this + 1);
  v10 = *(unsigned __int16 **)this;
  if ( v8 - (unsigned __int64)v10 >= 2 )
  {
    v12 = *v10;
    v13 = v10 + 1;
    *(_QWORD *)this = v13;
    if ( v12 > 4u )
    {
      v14 = (unsigned __int64)v13 + v12 - 2;
      if ( v14 <= v8 )
      {
        *((_QWORD *)this + 1) = v14;
        *a2 = 0;
        v15 = 0;
        while ( 1 )
        {
          v16 = *(char **)this;
          if ( v14 == *(_QWORD *)this )
            break;
          v17 = *v16;
          *(_QWORD *)this = v16 + 1;
          if ( v15 <= 0x15 )
          {
            *a2 |= (v17 & 0x7F) << (21 - v15);
            v15 += 7;
          }
          if ( v17 >= 0 )
          {
            *(_QWORD *)a3 = v16 + 1;
            if ( **(_BYTE **)this )
            {
              v18 = *((_QWORD *)this + 1);
              while ( ++*(_QWORD *)this != v18 )
              {
                if ( !**(_BYTE **)this )
                  goto LABEL_13;
              }
              return 1392LL;
            }
LABEL_13:
            ++*(_QWORD *)this;
            *(_WORD *)(a4 + 4) = -1;
            v19 = 0;
            *(_BYTE *)a4 = 0;
            *(_BYTE *)(a4 + 3) = 0;
            *(_QWORD *)(a3 + 8) = 24LL;
            if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
            {
              *(_WORD *)(a4 + 1) = 0;
              *a5 = 0;
              return 0LL;
            }
            else
            {
              v20 = 1;
              *(_WORD *)(a4 + 1) = -32767;
              v21 = *(_QWORD *)this;
              LOBYTE(v22) = 0;
              if ( *(_QWORD *)this >= *((_QWORD *)this + 1) )
              {
LABEL_32:
                if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
                {
                  *(_QWORD *)this = v21;
                  *a5 = v20;
                  *(_BYTE *)(a3 + 9) = 0x80 - *(_BYTE *)(a4 + 2);
                  result = 0LL;
                  *(_BYTE *)(a4 + 2) = 0;
                  return result;
                }
              }
              else
              {
                while ( 1 )
                {
                  v23 = a4 + 6LL * v20;
                  *(_WORD *)(v23 + 4) = *(_WORD *)this - v21;
                  if ( **(_BYTE **)this )
                    break;
LABEL_19:
                  ++*(_QWORD *)this;
                  v25 = (char *)*((_QWORD *)this + 1);
                  v26 = *(char **)this;
                  if ( v25 == *(char **)this )
                    return 1392LL;
                  v28 = v26 + 1;
                  v40 = *v26;
                  v27 = *v26;
                  *(_QWORD *)this = v26 + 1;
                  v43[0] = v19;
                  if ( v27 < 0 )
                  {
                    if ( v25 == v28 )
                      return 1392LL;
                    v41 = *v28;
                    *(_QWORD *)this = v26 + 2;
                    if ( v41 < 0 )
                    {
                      if ( TraceLogging::MetadataReader::ReadTags(this, v43) )
                        return 1392LL;
                      v27 = v40;
                      v19 = 0;
                    }
                  }
                  else
                  {
                    v41 = 0;
                  }
                  v29 = v27 & 0x60;
                  v42 = v19;
                  if ( v29 == 32 )
                  {
                    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this, &v42) )
                      return 1392LL;
                    v27 = v40;
                    if ( (v40 & 0x7F) == 0x20 )
                    {
                      if ( v42 > 0x7Fu )
                        return 1392LL;
                      v27 = 24;
                      v41 = v42;
                    }
                  }
                  else if ( v29 == 96 )
                  {
                    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this, &v44) )
                      return 1392LL;
                    if ( v44 )
                    {
                      if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v38) )
                        return 1392LL;
                      v27 = v40;
                      v19 = 0;
                    }
                    else
                    {
                      v27 = v40;
                    }
                  }
                  if ( (v27 & 0x40) != 0 || (v27 & 0x1F) == 0xE )
                    v30 = 2;
                  else
                    v30 = 1;
                  *a6 += v30;
                  *(_BYTE *)v23 = v22;
                  --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v22 + 2);
                  v31 = a4 + 6LL * (unsigned __int8)v22;
                  if ( (v27 & 0x1F) == 0x18 && (v27 & 0x60) != 0x60 && (v41 & 0x7F) != 0 )
                  {
                    *(_BYTE *)(v23 + 1) = v20 + 1;
                    *(_BYTE *)(v23 + 2) = v41 & 0x7F;
                    v37 = *(_BYTE *)(v31 + 1);
                    if ( v37 == v20 )
                    {
                      *(_BYTE *)(v23 + 3) = v20;
                    }
                    else
                    {
                      v39 = *(unsigned __int8 *)(a4 + 6LL * v37 + 3);
                      *(_BYTE *)(v23 + 3) = v39;
                      *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v39 + 2) + 3) = v20;
                      *(_BYTE *)(a4 + 6 * v39 + 2) = v20;
                    }
                    LOBYTE(v22) = v20;
                  }
                  else
                  {
                    *(_BYTE *)(v23 + 1) = 0;
                    v32 = *(_BYTE *)(v31 + 1);
                    if ( v32 == v20 )
                    {
                      *(_BYTE *)(v23 + 2) = v20;
                      *(_BYTE *)(v23 + 3) = v20;
                    }
                    else
                    {
                      v33 = *(unsigned __int8 *)(a4 + 6LL * v32 + 3);
                      v34 = a4 + 6 * v33;
                      *(_BYTE *)(v23 + 2) = *(_BYTE *)(v34 + 2);
                      *(_BYTE *)(v23 + 3) = v33;
                      *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(v34 + 2) + 3) = v20;
                      *(_BYTE *)(v34 + 2) = v20;
                    }
                    for ( ; (_BYTE)v22; v36[2] = *(_BYTE *)(a4 + 6 * v22 + 1) )
                    {
                      v36 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v22);
                      if ( v36[2] )
                        break;
                      v22 = *v36;
                    }
                  }
                  ++v20;
                  if ( *(_QWORD *)this >= *((_QWORD *)this + 1) )
                    goto LABEL_32;
                }
                v24 = *((_QWORD *)this + 1);
                while ( ++*(_QWORD *)this != v24 )
                {
                  if ( !**(_BYTE **)this )
                    goto LABEL_19;
                }
              }
              return 1392LL;
            }
          }
        }
      }
    }
  }
  return 1392LL;
}
