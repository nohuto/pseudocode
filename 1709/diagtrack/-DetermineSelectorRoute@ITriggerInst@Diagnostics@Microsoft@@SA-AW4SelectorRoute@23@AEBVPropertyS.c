/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18012A208
 * Callers:
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1800FCFBC (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18010444C (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012AB3C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(__int64 a1)
{
  char *v1; // rdx
  unsigned __int64 v2; // rcx
  char *v3; // r10
  __int64 v4; // r9
  const wchar_t *v5; // r8
  __int64 v6; // r11
  signed __int64 v7; // r10
  char *v9; // r10
  const wchar_t *v10; // r8
  __int64 v11; // r11
  signed __int64 v12; // r10
  char *v13; // r10
  const wchar_t *v14; // r8
  __int64 v15; // r11
  signed __int64 v16; // r10
  char *v17; // r10
  const wchar_t *v18; // r8
  __int64 v19; // r11
  signed __int64 v20; // r10
  char *v21; // r10
  __int64 v22; // rbx
  const wchar_t *v23; // r8
  __int64 v24; // r11
  signed __int64 v25; // r10
  char *v26; // r10
  const wchar_t *v27; // r8
  __int64 v28; // r11
  signed __int64 v29; // r10
  char *v30; // r10
  const wchar_t *v31; // r8
  __int64 v32; // r11
  signed __int64 v33; // r10
  char *v34; // r11
  const wchar_t *v35; // r10
  __int64 v36; // r8
  signed __int64 v37; // r11
  const wchar_t *v38; // rcx
  signed __int64 v39; // rdx

  v1 = *(char **)a1;
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1 - 40LL) < 0x28 )
  {
    v2 = *((_QWORD *)v1 + 3);
    v3 = v1;
    if ( v2 >= 8 )
      v3 = *(char **)v1;
    v4 = *((_QWORD *)v1 + 2);
    if ( v4 == 4 )
    {
      v5 = L"_pid";
      v6 = 4LL;
      v7 = v3 - (char *)L"_pid";
      while ( *(const wchar_t *)((char *)v5 + v7) == *v5 )
      {
        ++v5;
        if ( !--v6 )
          return 1LL;
      }
    }
    v9 = v1;
    if ( v2 >= 8 )
      v9 = *(char **)v1;
    if ( v4 == 4 )
    {
      v10 = L"_tid";
      v11 = 4LL;
      v12 = v9 - (char *)L"_tid";
      while ( *(const wchar_t *)((char *)v10 + v12) == *v10 )
      {
        ++v10;
        if ( !--v11 )
          return 2LL;
      }
    }
    v13 = v1;
    if ( v2 >= 8 )
      v13 = *(char **)v1;
    if ( v4 == 4 )
    {
      v14 = L"_aid";
      v15 = 4LL;
      v16 = v13 - (char *)L"_aid";
      while ( *(const wchar_t *)((char *)v14 + v16) == *v14 )
      {
        ++v14;
        if ( !--v15 )
          return 3LL;
      }
    }
    v17 = v1;
    if ( v2 >= 8 )
      v17 = *(char **)v1;
    if ( v4 == 7 )
    {
      v18 = L"_opcode";
      v19 = 7LL;
      v20 = v17 - (char *)L"_opcode";
      while ( *(const wchar_t *)((char *)v18 + v20) == *v18 )
      {
        ++v18;
        if ( !--v19 )
          return 4LL;
      }
    }
    v21 = v1;
    if ( v2 >= 8 )
      v21 = *(char **)v1;
    v22 = 10LL;
    if ( v4 == 10 )
    {
      v23 = L"_timestamp";
      v24 = 10LL;
      v25 = v21 - (char *)L"_timestamp";
      while ( *(const wchar_t *)((char *)v23 + v25) == *v23 )
      {
        ++v23;
        if ( !--v24 )
          return 5LL;
      }
    }
    v26 = v1;
    if ( v2 >= 8 )
      v26 = *(char **)v1;
    if ( v4 == 6 )
    {
      v27 = L"_appid";
      v28 = 6LL;
      v29 = v26 - (char *)L"_appid";
      while ( *(const wchar_t *)((char *)v27 + v29) == *v27 )
      {
        ++v27;
        if ( !--v28 )
          return 6LL;
      }
    }
    v30 = v1;
    if ( v2 >= 8 )
      v30 = *(char **)v1;
    if ( v4 == 7 )
    {
      v31 = L"_appver";
      v32 = 7LL;
      v33 = v30 - (char *)L"_appver";
      while ( *(const wchar_t *)((char *)v31 + v33) == *v31 )
      {
        ++v31;
        if ( !--v32 )
          return 7LL;
      }
    }
    v34 = v1;
    if ( v2 >= 8 )
      v34 = *(char **)v1;
    if ( v4 == 5 )
    {
      v35 = L"_cpid";
      v36 = 5LL;
      v37 = v34 - (char *)L"_cpid";
      while ( *(const wchar_t *)((char *)v35 + v37) == *v35 )
      {
        ++v35;
        if ( !--v36 )
          return 8LL;
      }
    }
    if ( v2 >= 8 )
      v1 = *(char **)v1;
    if ( v4 == 10 )
    {
      v38 = L"_eventname";
      v39 = v1 - (char *)L"_eventname";
      while ( *(const wchar_t *)((char *)v38 + v39) == *v38 )
      {
        ++v38;
        if ( !--v22 )
          return 9LL;
      }
    }
  }
  return 0LL;
}
