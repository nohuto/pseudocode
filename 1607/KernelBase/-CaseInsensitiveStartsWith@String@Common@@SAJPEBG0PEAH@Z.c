/*
 * XREFs of ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x18000B0A8
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18000ABAC (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18000B13C (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180022900 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveStartsWith(LPCWCH lpString1, const unsigned __int16 *a2, int *a3)
{
  int v5; // eax
  const unsigned __int16 *v6; // r11
  BOOL v7; // ebx
  unsigned int v8; // edi
  const unsigned __int16 *v9; // r11
  __int64 v11; // rdx
  unsigned __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v5 = StringCchLengthW(lpString1, 0x3FFFFFFFuLL, v12);
  v7 = 0;
  v8 = v5;
  if ( v5 < 0 )
  {
    v11 = 51LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v5);
    return v8;
  }
  v5 = StringCchLengthW(v6, 0x3FFFFFFFuLL, &v14);
  v8 = v5;
  if ( v5 < 0 )
  {
    v11 = 52LL;
    goto LABEL_8;
  }
  if ( LODWORD(v12[0]) >= (unsigned int)v14 )
    v7 = Common::String::CaseInsensitiveCompare(lpString1, v14, v9, v14) == 0;
  *a3 = v7;
  return 0LL;
}
