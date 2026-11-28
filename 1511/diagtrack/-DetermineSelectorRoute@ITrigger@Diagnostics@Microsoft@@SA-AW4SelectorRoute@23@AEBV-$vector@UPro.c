/*
 * XREFs of ?DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003BCC0
 * Callers:
 *     ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18003AD10 (-ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVC.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180107684 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute(const wchar_t **a1)
{
  const wchar_t *v1; // r9
  unsigned __int64 v2; // r10
  __int64 v3; // r8
  unsigned __int64 v4; // rbx
  const wchar_t *v5; // rax
  int v6; // r11d
  const wchar_t *v7; // rdx
  int v8; // r8d
  __int64 v9; // r8
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rdx
  int v12; // r8d
  __int64 v13; // r8
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rdx
  int v16; // r8d
  __int64 v17; // r8
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rdx
  int v20; // r8d
  __int64 v21; // rdx
  const wchar_t *v22; // rcx

  v1 = *a1;
  if ( ((char *)a1[1] - (char *)*a1) / 40 != 1 )
    return 0LL;
  v2 = *((_QWORD *)v1 + 2);
  v3 = 4LL;
  v4 = *((_QWORD *)v1 + 3);
  if ( v2 < 4 )
    v3 = *((_QWORD *)v1 + 2);
  if ( v4 < 8 )
    v5 = *a1;
  else
    v5 = *(const wchar_t **)v1;
  v6 = 0;
  if ( v3 )
  {
    v7 = L"_pid";
    while ( *v5 == *v7 )
    {
      ++v5;
      ++v7;
      if ( !--v3 )
        goto LABEL_10;
    }
    v8 = 1;
    if ( *v5 < *v7 )
      v8 = -1;
  }
  else
  {
LABEL_10:
    v8 = 0;
  }
  if ( !v8 && v2 == 4 )
    return 1LL;
  v9 = 4LL;
  if ( v2 < 4 )
    v9 = *((_QWORD *)v1 + 2);
  if ( v4 < 8 )
    v10 = *a1;
  else
    v10 = *(const wchar_t **)v1;
  if ( v9 )
  {
    v11 = L"_tid";
    while ( *v10 == *v11 )
    {
      ++v10;
      ++v11;
      if ( !--v9 )
        goto LABEL_22;
    }
    v12 = 1;
    if ( *v10 < *v11 )
      v12 = -1;
  }
  else
  {
LABEL_22:
    v12 = 0;
  }
  if ( !v12 && v2 == 4 )
    return 2LL;
  v13 = 4LL;
  if ( v2 < 4 )
    v13 = *((_QWORD *)v1 + 2);
  if ( v4 < 8 )
    v14 = v1;
  else
    v14 = *(const wchar_t **)v1;
  if ( v13 )
  {
    v15 = L"_aid";
    while ( *v14 == *v15 )
    {
      ++v14;
      ++v15;
      if ( !--v13 )
        goto LABEL_34;
    }
    v16 = 1;
    if ( *v14 < *v15 )
      v16 = -1;
  }
  else
  {
LABEL_34:
    v16 = 0;
  }
  if ( !v16 && v2 == 4 )
    return 3LL;
  v17 = 7LL;
  if ( v2 < 7 )
    v17 = *((_QWORD *)v1 + 2);
  if ( v4 < 8 )
    v18 = v1;
  else
    v18 = *(const wchar_t **)v1;
  if ( v17 )
  {
    v19 = L"_opcode";
    while ( *v18 == *v19 )
    {
      ++v18;
      ++v19;
      if ( !--v17 )
        goto LABEL_46;
    }
    v20 = 1;
    if ( *v18 < *v19 )
      v20 = -1;
  }
  else
  {
LABEL_46:
    v20 = 0;
  }
  if ( !v20 && v2 == 7 )
    return 4LL;
  v21 = 10LL;
  if ( v2 < 0xA )
    v21 = *((_QWORD *)v1 + 2);
  if ( v4 >= 8 )
    v1 = *(const wchar_t **)v1;
  if ( v21 )
  {
    v22 = L"_timestamp";
    while ( *v1 == *v22 )
    {
      ++v1;
      ++v22;
      if ( !--v21 )
        goto LABEL_61;
    }
    v6 = 1;
    if ( *v1 < *v22 )
      v6 = -1;
  }
LABEL_61:
  if ( v6 || v2 != 10 )
    return 0LL;
  return 5LL;
}
