/*
 * XREFs of std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_e7ae17105b3e93c8783182e393037e67___ @ 0x1800389DC
 * Callers:
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180038BD4 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180038BAC (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

const WCHAR **__fastcall std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_e7ae17105b3e93c8783182e393037e67___(
        const WCHAR **a1,
        __int64 a2,
        const WCHAR **a3)
{
  __int64 v3; // rdx
  const WCHAR **v5; // rdi
  __int64 v6; // rbx
  const WCHAR *v7; // r8
  const WCHAR **v8; // r14
  unsigned __int64 v9; // rcx
  const WCHAR *v10; // r10
  unsigned __int64 v11; // rax
  bool v12; // cf
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // r8d
  const char *v16; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (unsigned __int128)((a2 - (__int64)a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v5 = a1;
  v6 = ((unsigned __int64)v3 >> 63) + (v3 >> 2);
  while ( v6 > 0 )
  {
    v7 = *a3;
    v8 = &v5[3 * (v6 / 2)];
    v9 = -1LL;
    v10 = *v8;
    do
      ++v9;
    while ( v10[v9] );
    v11 = -1LL;
    do
      ++v11;
    while ( v7[v11] );
    v12 = v9 < v11;
    v13 = -1LL;
    if ( v12 )
    {
      do
        ++v13;
      while ( v10[v13] );
    }
    else
    {
      do
        ++v13;
      while ( v7[v13] );
    }
    v14 = CompareStringOrdinal(v10, v13, v7, v13, 1);
    if ( !v14 )
    {
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0x135, v15, v16);
      JUMPOUT(0x180038AEELL);
    }
    if ( v14 == 1 )
    {
      v5 = v8 + 3;
      v6 += -1 - v6 / 2;
    }
    else
    {
      v6 /= 2LL;
    }
  }
  return v5;
}
