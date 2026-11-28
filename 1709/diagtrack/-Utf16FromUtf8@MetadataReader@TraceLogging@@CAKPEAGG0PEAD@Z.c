/*
 * XREFs of ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x1801AF920
 * Callers:
 *     ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1801ADCC0 (-AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AE.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801AEF68 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Utf16FromUtf8(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        char *a4)
{
  unsigned __int8 v4; // al
  unsigned int v7; // ebx
  unsigned __int16 v8; // cx
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // edx
  unsigned __int16 v13; // dx
  __int64 result; // rax

  v4 = *a4;
  *a3 = 0;
  if ( v4 )
  {
    v7 = a2;
    do
    {
      v8 = v4;
      ++a4;
      if ( v4 > 0xBFu && (*a4 & 0xC0) == 0x80 )
      {
        if ( v4 > 0xDFu )
        {
          if ( (a4[1] & 0xC0) == 0x80 )
          {
            if ( v4 > 0xEFu )
            {
              if ( (a4[2] & 0xC0) == 0x80 && v4 <= 0xF4u )
              {
                v9 = (((v4 & 7) << 18) | a4[2] & 0x3F | ((a4[1] & 0x3F | ((*a4 & 0x3F) << 6)) << 6)) - 0x10000;
                if ( v9 <= 0xFFFFF )
                {
                  v10 = *a3;
                  if ( v10 + 2 <= v7 )
                    *a1++ = (v9 >> 10) | 0xD800;
                  *a3 = v10 + 2;
                  v8 = v9 & 0x3FF | 0xDC00;
                  a4 += 3;
                }
              }
            }
            else if ( (((v4 & 0xF) << 12) | a4[1] & 0x3F | ((unsigned __int8)(*a4 & 0x3F) << 6)) >= 0x800u )
            {
              v8 = ((v4 & 0xF) << 12) | a4[1] & 0x3F | ((*a4 & 0x3F) << 6);
              a4 += 2;
            }
          }
        }
        else if ( (((v4 & 0x1F) << 6) | *a4 & 0x3Fu) >= 0x80 )
        {
          v8 = ((v4 & 0x1F) << 6) | *a4++ & 0x3F;
        }
      }
      v11 = *a3;
      if ( v11 + 2 <= v7 )
        *a1++ = v8;
      v4 = *a4;
      *a3 = v11 + 2;
    }
    while ( v4 );
  }
  v12 = *a3;
  if ( v12 + 2 <= (unsigned int)a2 )
    *a1 = 0;
  v13 = v12 + 2;
  result = a2 < v13 ? 0x7A : 0;
  *a3 = v13;
  return result;
}
