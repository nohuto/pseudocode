/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18015751C
 * Callers:
 *     ?ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x180138DB0 (-ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAV.c)
 *     ?ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180140AD0 (-ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180157CB0 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(_QWORD *a1)
{
  _WORD *v1; // r8
  unsigned __int64 v2; // r9
  _WORD *v3; // rdx
  __int64 v4; // r11
  __int64 v5; // rcx
  const wchar_t *i; // r10
  _WORD *v8; // rdx
  __int64 v9; // rcx
  const wchar_t *j; // r10
  _WORD *v11; // rdx
  __int64 v12; // rcx
  const wchar_t *k; // r10
  _WORD *v14; // r10
  __int64 v15; // rdx
  const wchar_t *m; // rcx
  _WORD *v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rcx
  const wchar_t *n; // r10
  _WORD *v21; // r10
  __int64 v22; // rdx
  const wchar_t *ii; // rcx
  _WORD *v24; // r10
  __int64 v25; // rdx
  const wchar_t *jj; // rcx
  _WORD *v27; // rdx
  __int64 v28; // rcx
  const wchar_t *kk; // r10
  const wchar_t *mm; // rcx

  v1 = (_WORD *)*a1;
  if ( (unsigned __int64)(a1[1] - *a1 - 40LL) < 0x28 )
  {
    v2 = *((_QWORD *)v1 + 3);
    if ( v2 < 8 )
      v3 = (_WORD *)*a1;
    else
      v3 = *(_WORD **)v1;
    v4 = *((_QWORD *)v1 + 2);
    if ( v4 == 4 )
    {
      v5 = 4LL;
      for ( i = L"_pid"; *v3 == *i; ++i )
      {
        ++v3;
        if ( !--v5 )
          return 1LL;
      }
    }
    if ( v2 < 8 )
      v8 = v1;
    else
      v8 = *(_WORD **)v1;
    if ( v4 == 4 )
    {
      v9 = 4LL;
      for ( j = L"_tid"; *v8 == *j; ++j )
      {
        ++v8;
        if ( !--v9 )
          return 2LL;
      }
    }
    if ( v2 < 8 )
      v11 = v1;
    else
      v11 = *(_WORD **)v1;
    if ( v4 == 4 )
    {
      v12 = 4LL;
      for ( k = L"_aid"; *v11 == *k; ++k )
      {
        ++v11;
        if ( !--v12 )
          return 3LL;
      }
    }
    if ( v2 < 8 )
      v14 = v1;
    else
      v14 = *(_WORD **)v1;
    if ( v4 == 7 )
    {
      v15 = 7LL;
      for ( m = L"_opcode"; *v14 == *m; ++m )
      {
        ++v14;
        if ( !--v15 )
          return 4LL;
      }
    }
    if ( v2 < 8 )
      v17 = v1;
    else
      v17 = *(_WORD **)v1;
    v18 = 10LL;
    if ( v4 == 10 )
    {
      v19 = 10LL;
      for ( n = L"_timestamp"; *v17 == *n; ++n )
      {
        ++v17;
        if ( !--v19 )
          return 5LL;
      }
    }
    if ( v2 < 8 )
      v21 = v1;
    else
      v21 = *(_WORD **)v1;
    if ( v4 == 6 )
    {
      v22 = 6LL;
      for ( ii = L"_appid"; *v21 == *ii; ++ii )
      {
        ++v21;
        if ( !--v22 )
          return 6LL;
      }
    }
    if ( v2 < 8 )
      v24 = v1;
    else
      v24 = *(_WORD **)v1;
    if ( v4 == 7 )
    {
      v25 = 7LL;
      for ( jj = L"_appver"; *v24 == *jj; ++jj )
      {
        ++v24;
        if ( !--v25 )
          return 7LL;
      }
    }
    if ( v2 < 8 )
      v27 = v1;
    else
      v27 = *(_WORD **)v1;
    if ( v4 == 5 )
    {
      v28 = 5LL;
      for ( kk = L"_cpid"; *v27 == *kk; ++kk )
      {
        ++v27;
        if ( !--v28 )
          return 8LL;
      }
    }
    if ( v2 >= 8 )
      v1 = *(_WORD **)v1;
    if ( v4 == 10 )
    {
      for ( mm = L"_eventname"; *v1 == *mm; ++mm )
      {
        ++v1;
        if ( !--v18 )
          return 9LL;
      }
    }
  }
  return 0LL;
}
