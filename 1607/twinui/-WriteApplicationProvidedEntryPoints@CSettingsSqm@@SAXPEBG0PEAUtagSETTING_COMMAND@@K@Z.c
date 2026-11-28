/*
 * XREFs of ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x1804CAF88
 * Callers:
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1804D1774 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1802B9C20 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSettingsSqm::WriteApplicationProvidedEntryPoints(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct tagSETTING_COMMAND *a3,
        unsigned int a4)
{
  struct _SQM_STREAM_ENTRY_EX *v8; // rax
  struct _SQM_STREAM_ENTRY_EX *v9; // rbx
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  struct _SQM_STREAM_ENTRY_EX *v12; // rcx
  const unsigned __int16 *v13; // r9
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // r9
  unsigned int v16; // r8d
  struct _SQM_STREAM_ENTRY_EX *v17; // rcx
  const unsigned __int16 *v18; // rdx
  int v19; // r8d
  __int64 v20; // rcx

  v8 = (struct _SQM_STREAM_ENTRY_EX *)operator new[](0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v10 = (const unsigned __int16 *)&pszDefault;
    if ( a1 )
      v10 = a1;
    WinSqmCreateStringStreamEntryEx(v8, v10);
    v12 = (struct _SQM_STREAM_ENTRY_EX *)(v11 + 16);
    v14 = v13;
    if ( a2 )
      v14 = a2;
    WinSqmCreateStringStreamEntryEx(v12, v14);
    v16 = 0;
    v17 = (struct _SQM_STREAM_ENTRY_EX *)((char *)v9 + 32);
    do
    {
      if ( v16 >= a4 )
        v18 = v15;
      else
        v18 = *(const unsigned __int16 **)a3;
      WinSqmCreateStringStreamEntryEx(v17, v18);
      v16 = v19 + 1;
      v17 = (struct _SQM_STREAM_ENTRY_EX *)(v20 + 16);
      a3 = (struct tagSETTING_COMMAND *)((char *)a3 + 16);
    }
    while ( v16 < 8 );
    WinSqmAddToStreamEx(0LL, 10982LL, 10LL, v9, 0);
    operator delete(v9);
  }
}
