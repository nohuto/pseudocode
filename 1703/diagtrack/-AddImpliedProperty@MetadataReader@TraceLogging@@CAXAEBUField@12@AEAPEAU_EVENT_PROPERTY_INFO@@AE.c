/*
 * XREFs of ?AddImpliedProperty@MetadataReader@TraceLogging@@CAXAEBUField@12@AEAPEAU_EVENT_PROPERTY_INFO@@AEAPEAEAEAEQEAGG_N5@Z @ 0x1800516A8
 * Callers:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180051DC0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 * Callees:
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z @ 0x1800517D8 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEAGG0PEAD@Z.c)
 */

void __fastcall TraceLogging::MetadataReader::AddImpliedProperty(
        const struct Field *a1,
        struct _EVENT_PROPERTY_INFO **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        unsigned __int16 *const a5,
        unsigned __int16 a6,
        bool a7,
        bool a8)
{
  struct _EVENT_PROPERTY_INFO *v11; // rax
  unsigned __int16 v12; // si
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // r8
  ULONG v15; // edx
  const wchar_t *v16; // rdx
  unsigned __int16 *v17; // rcx
  unsigned __int16 *v18; // rax

  if ( *a2 )
  {
    v11 = *a2 - 1;
    *a2 = v11;
    v11->nonStructType.InType = 6;
    *(_DWORD *)&v11->count = 131073;
  }
  --*a4;
  v12 = a6;
  if ( a6 < *a5 )
    v13 = 0;
  else
    v13 = a6 - *a5;
  TraceLogging::MetadataReader::Utf16FromUtf8(*a3, v13, &a6, (char *)a1->lpVtbl);
  v14 = a6;
  if ( a7 )
  {
    v15 = *a5;
    if ( v15 + a6 <= v12 )
      (*a2)->NameOffset = v15;
  }
  v16 = L".Length";
  *a3 = (unsigned __int16 *)((char *)*a3 + v14 - 2);
  *a5 += v14 - 2;
  if ( !a8 )
    v16 = L".Count";
  for ( ; *v16; ++v16 )
  {
    if ( (unsigned int)*a5 + 2 <= v12 )
    {
      v17 = *a3;
      *v17 = *v16;
      *a3 = v17 + 1;
    }
    *a5 += 2;
  }
  if ( (unsigned int)*a5 + 2 <= v12 )
  {
    v18 = *a3;
    *v18 = 0;
    *a3 = v18 + 1;
  }
  *a5 += 2;
}
