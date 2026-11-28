/*
 * XREFs of ?ReceiveSetting@COsEvents@Diagnostics@Microsoft@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N@Z @ 0x18002F090
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::COsEvents::ReceiveSetting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5)
{
  char v5; // di
  const wchar_t *v7; // rax
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx

  v5 = 0;
  v7 = (const wchar_t *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v7 = *(const wchar_t **)a2;
  if ( !_wcsicmp(v7, L"UTC:AppInteractivitySummary") )
  {
    if ( *((_QWORD *)a4 + 3) < 8uLL )
      v10 = a4;
    else
      v10 = *(const wchar_t **)a4;
    if ( _wcsicmp(v10, L"AISFlags") )
    {
      if ( *((_QWORD *)a4 + 3) < 8uLL )
        v12 = a4;
      else
        v12 = *(const wchar_t **)a4;
      if ( _wcsicmp(v12, L"AISPeriodInS") )
      {
        if ( *((_QWORD *)a4 + 3) >= 8uLL )
          a4 = *(const wchar_t **)a4;
        if ( _wcsicmp(a4, L"AISBitPeriodInS") )
          return v5;
        v14 = (const wchar_t *)a5;
        *(_BYTE *)(a1 + 44) = 1;
        if ( *(_QWORD *)(a5 + 24) >= 8uLL )
          v14 = *(const wchar_t **)a5;
        *(_DWORD *)(a1 + 40) = _wcstoui64(v14, 0LL, 0);
      }
      else
      {
        v13 = (const wchar_t *)a5;
        *(_BYTE *)(a1 + 36) = 1;
        if ( *(_QWORD *)(a5 + 24) >= 8uLL )
          v13 = *(const wchar_t **)a5;
        *(_DWORD *)(a1 + 32) = _wcstoui64(v13, 0LL, 0);
      }
    }
    else
    {
      v11 = (const wchar_t *)a5;
      *(_BYTE *)(a1 + 28) = 1;
      if ( *(_QWORD *)(a5 + 24) >= 8uLL )
        v11 = *(const wchar_t **)a5;
      *(_DWORD *)(a1 + 24) = _wcstoui64(v11, 0LL, 0);
    }
    return 1;
  }
  return v5;
}
