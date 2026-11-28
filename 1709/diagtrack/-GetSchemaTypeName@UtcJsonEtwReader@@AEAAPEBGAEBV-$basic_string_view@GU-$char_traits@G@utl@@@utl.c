/*
 * XREFs of ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18013A07C
 * Callers:
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139160 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801394DC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180139860 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128850 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     StartsWith @ 0x18013C68C (StartsWith.c)
 *     EndsWith @ 0x18015A034 (EndsWith.c)
 */

const wchar_t *__fastcall UtcJsonEtwReader::GetSchemaTypeName(__int64 a1, __int64 *a2, __int64 *a3, int a4, int a5)
{
  const wchar_t *result; // rax
  _QWORD *v9; // rax
  int v10; // r8d
  __int64 v11; // rbx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  bool v20; // zf
  const wchar_t *v21; // rcx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  __int128 v33; // [rsp+20h] [rbp-20h] BYREF
  __int128 v34; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_OWORD *)a3 = *(_OWORD *)a2;
  if ( *(_DWORD *)(a1 + 260) )
    return L"uint64";
  *((_QWORD *)&v33 + 1) = 11LL;
  *(_QWORD *)&v33 = L"UTCReplace_";
  if ( (unsigned __int8)StartsWith(a2, &v33) )
  {
    v9 = utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
           a2,
           &v34,
           0xBuLL,
           0xFFFFFFFFFFFFFFFFuLL);
    v11 = (unsigned int)(v10 + 3);
    *((_QWORD *)&v33 + 1) = v11;
    v12 = *(_OWORD *)v9;
    *(_QWORD *)&v33 = L"_FromEventData";
    *(_OWORD *)a3 = v12;
    if ( (unsigned __int8)EndsWith(a3, &v33) )
      *(_OWORD *)a3 = *(_OWORD *)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                   a3,
                                   &v34,
                                   0LL,
                                   a3[1] - 14);
    v13 = *(_OWORD *)a3;
    *((_QWORD *)&v33 + 1) = v11;
    *(_QWORD *)&v33 = L"AppSessionGuid";
    v34 = v13;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v34, &v33) )
      return L"GUID";
    *((_QWORD *)&v33 + 1) = 15LL;
    *(_QWORD *)&v33 = L"CommandLineHash";
    v34 = v33;
    v33 = v13;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v33, &v34) )
      return L"uint32";
    return L"wstring";
  }
  if ( a4 > 300 )
  {
    v26 = a4 - 301;
    if ( !v26 )
      return L"string";
    v27 = v26 - 1;
    if ( !v27 )
      return L"wstring";
    v28 = v27 - 1;
    if ( !v28 )
      return L"string";
    v29 = v28 - 1;
    if ( !v29 )
      return L"wstring";
    v30 = v29 - 1;
    if ( !v30 )
      return L"string";
    v31 = v30 - 1;
    if ( !v31 )
      return L"wstring";
    v32 = v31 - 1;
    if ( !v32 )
      return L"string";
    if ( v32 != 1 )
      goto LABEL_66;
    return L"size_t";
  }
  if ( a4 == 300 )
    return L"wstring";
  if ( a4 > 10 )
  {
    if ( a4 > 16 )
    {
      if ( a4 <= 18 )
        return L"DateTime";
      if ( a4 == 19 )
        return L"string";
      if ( a4 == 20 )
      {
        v20 = a5 == 23;
        v21 = L"uint32";
        result = L"string";
        goto LABEL_36;
      }
      if ( a4 != 21 )
        goto LABEL_66;
      return L"uint64";
    }
    if ( a4 != 16 )
    {
      v22 = a4 - 11;
      if ( !v22 )
        return (const wchar_t *)L"float";
      v23 = v22 - 1;
      if ( !v23 )
        return (const wchar_t *)L"double";
      v24 = v23 - 1;
      if ( !v24 )
        return (const wchar_t *)L"bool";
      v25 = v24 - 1;
      if ( !v25 )
        return L"binary";
      if ( v25 == 1 )
        return L"GUID";
      goto LABEL_66;
    }
    return L"size_t";
  }
  if ( a4 == 10 )
    return L"uint64";
  if ( a4 > 5 )
  {
    v17 = a4 - 6;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
        return L"int32";
      v19 = v18 - 1;
      if ( !v19 )
        return L"uint32";
      if ( v19 == 1 )
        return L"int64";
      goto LABEL_66;
    }
    v20 = a5 == 1;
    v21 = L"uint16";
    result = L"wstring";
LABEL_36:
    if ( !v20 )
      return v21;
    return result;
  }
  if ( a4 == 5 )
    return (const wchar_t *)L"int16";
  if ( !a4 )
    return (const wchar_t *)&word_1801BC754;
  v14 = a4 - 1;
  if ( !v14 )
    return L"wstring";
  v15 = v14 - 1;
  if ( !v15 )
    return L"string";
  v16 = v15 - 1;
  if ( !v16 )
    return (const wchar_t *)L"int8";
  if ( v16 != 1 )
  {
LABEL_66:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x128,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  if ( a5 == 1 )
    return L"string";
  if ( a5 == 13 )
    return (const wchar_t *)L"bool";
  return L"uint8";
}
