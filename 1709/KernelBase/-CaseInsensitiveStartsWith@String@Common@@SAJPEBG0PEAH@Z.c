/*
 * XREFs of ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800571BC
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18005417C (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180058530 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z @ 0x180044288 (-CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18004EC20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveStartsWith(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        int *a3)
{
  int v5; // ebx
  const unsigned __int16 *v6; // r11
  const unsigned __int16 *v7; // r11
  __int64 v9; // rdx
  unsigned int v10[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = StringCchLengthW(a1, 0x3FFFFFFFLL, (unsigned __int64 *)v10);
  if ( v5 < 0 )
  {
    v9 = 51LL;
  }
  else
  {
    v5 = StringCchLengthW(v6, 0x3FFFFFFFLL, &v12);
    if ( v5 >= 0 )
    {
      *a3 = Common::String::CaseInsensitiveStartsWith(a1, v10[0], v7, v12);
      return 0LL;
    }
    v9 = 52LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
