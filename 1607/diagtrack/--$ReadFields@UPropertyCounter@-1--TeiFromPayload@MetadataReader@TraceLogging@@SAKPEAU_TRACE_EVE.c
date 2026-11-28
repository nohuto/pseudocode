/*
 * XREFs of ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180042EA0
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800422E0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x180042D34 (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18007BA78 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x180142DC4 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 */

__int64 __fastcall Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned short,unsigned short *,_EVENT_RECORD const *,unsigned long near * const volatile>(
        unsigned __int16 **this,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  unsigned __int16 *v8; // rcx
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rcx
  unsigned __int64 v12; // r9
  unsigned int v13; // r8d
  char *v14; // rcx
  char v15; // di
  unsigned __int16 *v16; // rcx
  unsigned int v17; // r9d
  unsigned __int8 v18; // di
  unsigned __int16 *v19; // r12
  __int64 v20; // r15
  __int64 v21; // rsi
  unsigned __int16 *v22; // rcx
  char *v23; // rcx
  char v24; // dl
  char *v25; // r8
  int v26; // eax
  char v27; // al
  __int64 v28; // r8
  unsigned __int8 v29; // al
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 result; // rax
  char v33; // cl
  unsigned __int8 *v34; // rdx
  unsigned __int8 v35; // al
  __int64 v36; // rcx
  __int64 v37; // rdx
  char v38; // [rsp+28h] [rbp-40h]
  char v39; // [rsp+29h] [rbp-3Fh]
  unsigned __int16 v40; // [rsp+2Ah] [rbp-3Eh]
  unsigned int v41[3]; // [rsp+2Ch] [rbp-3Ch] BYREF
  __int16 v42; // [rsp+38h] [rbp-30h]

  v8 = *this;
  if ( (unsigned __int64)((char *)this[1] - (char *)v8) >= 2 )
  {
    v10 = *v8;
    v11 = v8 + 1;
    *this = v11;
    if ( v10 > 4u )
    {
      v12 = (unsigned __int64)v11 + v10 - 2;
      if ( v12 <= (unsigned __int64)this[1] )
      {
        this[1] = (unsigned __int16 *)v12;
        v13 = 0;
        *a2 = 0;
        while ( 1 )
        {
          v14 = (char *)*this;
          if ( (unsigned __int16 *)v12 == *this )
            break;
          v15 = *v14;
          *this = (unsigned __int16 *)(v14 + 1);
          if ( v13 <= 0x15 )
          {
            *a2 |= (v15 & 0x7F) << (21 - v13);
            v13 += 7;
          }
          if ( v15 >= 0 )
          {
            *(_QWORD *)a3 = v14 + 1;
            if ( *(_BYTE *)*this )
            {
              v16 = this[1];
              do
              {
                *this = (unsigned __int16 *)((char *)*this + 1);
                if ( *this == v16 )
                  return 1392LL;
              }
              while ( *(_BYTE *)*this );
            }
            *this = (unsigned __int16 *)((char *)*this + 1);
            *(_WORD *)(a4 + 4) = -1;
            v17 = 0;
            *(_BYTE *)a4 = 0;
            *(_BYTE *)(a4 + 3) = 0;
            *(_QWORD *)(a3 + 8) = 24LL;
            if ( *this == this[1] )
            {
              *(_WORD *)(a4 + 1) = 0;
              *a5 = 0;
              return 0LL;
            }
            else
            {
              v18 = 1;
              *(_WORD *)(a4 + 1) = -32767;
              v19 = *this;
              LOBYTE(v20) = 0;
              if ( *this >= this[1] )
              {
LABEL_32:
                if ( *this == this[1] )
                {
                  *this = v19;
                  *a5 = v18;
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
                  v21 = a4 + 6LL * v18;
                  *(_WORD *)(v21 + 4) = *(_WORD *)this - (_WORD)v19;
                  if ( *(_BYTE *)*this )
                    break;
LABEL_19:
                  *this = (unsigned __int16 *)((char *)*this + 1);
                  v23 = (char *)*this;
                  if ( this[1] == *this )
                    return 1392LL;
                  v25 = v23 + 1;
                  v38 = *v23;
                  v24 = *v23;
                  *this = (unsigned __int16 *)(v23 + 1);
                  v41[0] = v17;
                  if ( v24 < 0 )
                  {
                    if ( this[1] == (unsigned __int16 *)v25 )
                      return 1392LL;
                    v39 = *v25;
                    v33 = *v25;
                    *this = (unsigned __int16 *)(v25 + 1);
                    if ( v33 < 0 )
                    {
                      if ( (unsigned int)TraceLogging::MetadataReader::ReadTags(
                                           (TraceLogging::MetadataReader *)this,
                                           v41,
                                           (__int64)v25) )
                        return 1392LL;
                      v24 = v38;
                      v17 = 0;
                    }
                  }
                  else
                  {
                    v39 = 0;
                  }
                  v26 = v24 & 0x60;
                  v40 = v17;
                  if ( v26 == 32 )
                  {
                    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this) )
                      return 1392LL;
                    v24 = v38;
                    if ( (v38 & 0x7F) == 0x20 )
                    {
                      if ( v40 > 0x7Fu )
                        return 1392LL;
                      v24 = 24;
                      v39 = v40;
                    }
                  }
                  else if ( v26 == 96 )
                  {
                    if ( (unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this) )
                      return 1392LL;
                    if ( v42 )
                    {
                      if ( (unsigned int)TraceLogging::MetadataReader::Skip<unsigned short>(v36) )
                        return 1392LL;
                      v24 = v38;
                      v17 = 0;
                    }
                    else
                    {
                      v24 = v38;
                    }
                  }
                  if ( (v24 & 0x40) != 0 || (v24 & 0x1F) == 0xE )
                    v27 = 2;
                  else
                    v27 = 1;
                  *a6 += v27;
                  *(_BYTE *)v21 = v20;
                  --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v20 + 2);
                  v28 = a4 + 6LL * (unsigned __int8)v20;
                  if ( (v24 & 0x1F) == 0x18 && (v24 & 0x60) != 0x60 && (v39 & 0x7F) != 0 )
                  {
                    *(_BYTE *)(v21 + 1) = v18 + 1;
                    *(_BYTE *)(v21 + 2) = v39 & 0x7F;
                    v35 = *(_BYTE *)(v28 + 1);
                    if ( v35 == v18 )
                    {
                      *(_BYTE *)(v21 + 3) = v18;
                    }
                    else
                    {
                      v37 = *(unsigned __int8 *)(a4 + 6LL * v35 + 3);
                      *(_BYTE *)(v21 + 3) = v37;
                      *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v37 + 2) + 3) = v18;
                      *(_BYTE *)(a4 + 6 * v37 + 2) = v18;
                    }
                    LOBYTE(v20) = v18;
                  }
                  else
                  {
                    *(_BYTE *)(v21 + 1) = 0;
                    v29 = *(_BYTE *)(v28 + 1);
                    if ( v29 == v18 )
                    {
                      *(_BYTE *)(v21 + 2) = v18;
                      *(_BYTE *)(v21 + 3) = v18;
                    }
                    else
                    {
                      v30 = *(unsigned __int8 *)(a4 + 6LL * v29 + 3);
                      v31 = a4 + 6 * v30;
                      *(_BYTE *)(v21 + 2) = *(_BYTE *)(v31 + 2);
                      *(_BYTE *)(v21 + 3) = v30;
                      *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(v31 + 2) + 3) = v18;
                      *(_BYTE *)(v31 + 2) = v18;
                    }
                    for ( ; (_BYTE)v20; v34[2] = *(_BYTE *)(a4 + 6 * v20 + 1) )
                    {
                      v34 = (unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v20);
                      if ( v34[2] )
                        break;
                      v20 = *v34;
                    }
                  }
                  ++v18;
                  if ( *this >= this[1] )
                    goto LABEL_32;
                }
                v22 = this[1];
                while ( 1 )
                {
                  *this = (unsigned __int16 *)((char *)*this + 1);
                  if ( *this == v22 )
                    break;
                  if ( !*(_BYTE *)*this )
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
