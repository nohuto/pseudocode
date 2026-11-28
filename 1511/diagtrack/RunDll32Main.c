/*
 * XREFs of RunDll32Main @ 0x1800BB0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180071FD8 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800BA5B0 (-StandaloneMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x1800BA89C (-SysprepGeneralizeMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 */

void __fastcall RunDll32Main(__int64 a1, __int64 a2, __int64 a3)
{
  const struct _TlgProvider_t *v4; // rcx
  const char *v5; // rcx
  bool v6; // bl
  const char *v7; // rcx
  bool v8; // bl
  _BYTE v9[8]; // [rsp+30h] [rbp-30h] BYREF
  char *String1[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-10h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v4, &unk_180129414, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)String1);
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v9);
  if ( !a3 )
    goto LABEL_13;
  std::string::string((__int64)String1);
  v5 = (const char *)String1;
  if ( v11 >= 0x10 )
    v5 = String1[0];
  v6 = _stricmp(v5, "UploadEtlFilesOnly") == 0;
  std::string::_Tidy((void **)String1, 1, 0LL);
  if ( !v6 )
  {
    std::string::string((__int64)String1);
    v7 = (const char *)String1;
    if ( v11 >= 0x10 )
      v7 = String1[0];
    v8 = _stricmp(v7, "SysprepGeneralize") == 0;
    std::string::_Tidy((void **)String1, 1, 0LL);
    if ( v8 )
    {
      SysprepGeneralizeMain();
      goto LABEL_14;
    }
LABEL_13:
    StandaloneMain();
    goto LABEL_14;
  }
  UploadEtlFilesMain();
LABEL_14:
  CoUninitialize();
}
