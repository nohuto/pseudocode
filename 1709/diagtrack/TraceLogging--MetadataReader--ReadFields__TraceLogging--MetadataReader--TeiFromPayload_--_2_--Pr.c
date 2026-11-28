/*
 * XREFs of TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1801ACE10
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801AEF68 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1801AD0E4 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x1801AEDE8 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ?ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z @ 0x1801AEEEC (-ReadName@MetadataReader@TraceLogging@@AEAAKAEAPEBD@Z.c)
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x1801AEF14 (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_(
        TraceLogging::MetadataReader *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _BYTE *a6)
{
  _QWORD *v9; // rcx
  unsigned int *v10; // r9
  unsigned __int64 v11; // rcx
  __int64 v13; // r12
  __int64 v14; // r14
  unsigned __int8 v15; // si
  char v16; // cl
  char v17; // al
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int16 v22; // [rsp+20h] [rbp-58h] BYREF
  struct Field v23; // [rsp+28h] [rbp-50h] BYREF
  char v24; // [rsp+30h] [rbp-48h]
  char v25; // [rsp+31h] [rbp-47h]

  if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(this, &v22, a3, a2) && v22 > 4u )
  {
    v11 = v22 - 2LL + *v9;
    if ( v11 <= *((_QWORD *)this + 1) )
    {
      *((_QWORD *)this + 1) = v11;
      if ( !TraceLogging::MetadataReader::ReadTags(this, v10)
        && !TraceLogging::MetadataReader::ReadName(this, (const char **)a3) )
      {
        *(_BYTE *)a4 = 0;
        *(_WORD *)(a4 + 4) = -1;
        *(_BYTE *)(a4 + 3) = 0;
        *(_QWORD *)(a3 + 8) = 24LL;
        if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
        {
          *(_WORD *)(a4 + 1) = 0;
          *a5 = 0;
          return 0LL;
        }
        *(_WORD *)(a4 + 1) = -32767;
        v13 = *(_QWORD *)this;
        LOBYTE(v14) = 0;
        v15 = 1;
        if ( *(_QWORD *)this >= *((_QWORD *)this + 1) )
        {
LABEL_31:
          if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
          {
            *(_QWORD *)this = v13;
            for ( *a5 = v15; (_BYTE)v14; *(_BYTE *)(a4 + 2 * v21 + 2) = *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) )
            {
              v21 = 3LL * (unsigned __int8)v14;
              if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) >= v15 )
                *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) = 0;
              LOBYTE(v14) = *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14);
            }
            *(_BYTE *)(a3 + 9) = 0x80 - *(_BYTE *)(a4 + 2);
            *(_BYTE *)(a4 + 2) = 0;
            return 0LL;
          }
        }
        else
        {
          while ( (unsigned __int8)v14 < 0x80u )
          {
            if ( v15 >= 0x80u )
              break;
            *(_WORD *)(a4 + 6LL * v15 + 4) = *(_WORD *)this - v13;
            if ( TraceLogging::MetadataReader::ReadField(this, &v23) )
              break;
            v16 = v24;
            if ( (v24 & 0x40) != 0 || (v17 = 1, (v24 & 0x1F) == 0xE) )
              v17 = 2;
            *a6 += v17;
            *(_BYTE *)(a4 + 6LL * v15) = v14;
            --*(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 2);
            if ( (v16 & 0x1F) == 0x18 && (v16 & 0x60) != 0x60 && (v25 & 0x7F) != 0 )
            {
              *(_BYTE *)(a4 + 6LL * v15 + 2) = v25 & 0x7F;
              *(_BYTE *)(a4 + 6LL * v15 + 1) = v15 + 1;
              if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) == v15 )
              {
                *(_BYTE *)(a4 + 6LL * v15 + 3) = v15;
              }
              else
              {
                v18 = *(unsigned __int8 *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v14 + 1) + 3);
                *(_BYTE *)(a4 + 6LL * v15 + 3) = v18;
                *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v18 + 2) + 3) = v15;
                *(_BYTE *)(a4 + 6 * v18 + 2) = v15;
              }
              LOBYTE(v14) = v15;
            }
            else
            {
              *(_BYTE *)(a4 + 6LL * v15 + 1) = 0;
              if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 1) == v15 )
              {
                *(_BYTE *)(a4 + 6LL * v15 + 2) = v15;
                *(_BYTE *)(a4 + 6LL * v15 + 3) = v15;
              }
              else
              {
                v19 = *(unsigned __int8 *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v14 + 1) + 3);
                *(_BYTE *)(a4 + 6LL * v15 + 2) = *(_BYTE *)(a4 + 6 * v19 + 2);
                *(_BYTE *)(a4 + 6LL * v15 + 3) = v19;
                *(_BYTE *)(a4 + 6LL * *(unsigned __int8 *)(a4 + 6 * v19 + 2) + 3) = v15;
                *(_BYTE *)(a4 + 6 * v19 + 2) = v15;
              }
              while ( (_BYTE)v14 )
              {
                v20 = 3LL * (unsigned __int8)v14;
                if ( *(_BYTE *)(a4 + 6LL * (unsigned __int8)v14 + 2) )
                  break;
                v14 = *(unsigned __int8 *)(a4 + 6LL * (unsigned __int8)v14);
                *(_BYTE *)(a4 + 2 * v20 + 2) = *(_BYTE *)(a4 + 6 * v14 + 1);
              }
            }
            ++v15;
            if ( *(_QWORD *)this >= *((_QWORD *)this + 1) )
              goto LABEL_31;
          }
        }
      }
    }
  }
  return 1392LL;
}
