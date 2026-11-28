/*
 * XREFs of RunDll32Main @ 0x1800D0070
 * Callers:
 *     <none>
 * Callees:
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180002698 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800CF424 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x1800CF65C (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x1800CF948 (-SysprepGeneralizeMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

void __fastcall RunDll32Main(__int64 a1, __int64 a2, CHAR *a3)
{
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _QWORD *v6; // rcx
  bool v7; // bl
  _QWORD *v8; // rcx
  bool v9; // bl
  _QWORD *v10; // rcx
  bool v11; // bl
  _QWORD *v12; // rcx
  bool v13; // bl
  _BYTE v14[8]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD pData[3]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-20h]
  _BYTE v17[16]; // [rsp+58h] [rbp-18h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, a3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6E14, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v14);
  if ( !a3 )
    goto LABEL_21;
  std::string::string((__int64)pData, a3);
  v6 = pData;
  if ( v16 >= 0x10 )
    v6 = (_QWORD *)pData[0];
  v7 = (unsigned int)_o__stricmp(v6, "UploadEtlFilesOnly") == 0;
  std::string::_Tidy_deallocate_only((__int64)pData);
  if ( !v7 )
  {
    std::string::string((__int64)pData, a3);
    v8 = pData;
    if ( v16 >= 0x10 )
      v8 = (_QWORD *)pData[0];
    v9 = (unsigned int)_o__stricmp(v8, "SysprepGeneralize") == 0;
    std::string::_Tidy_deallocate_only((__int64)pData);
    if ( v9 )
    {
      SysprepGeneralizeMain();
      goto LABEL_22;
    }
    std::string::string((__int64)pData, a3);
    v10 = pData;
    if ( v16 >= 0x10 )
      v10 = (_QWORD *)pData[0];
    v11 = (unsigned int)_o__stricmp(v10, "agent") == 0;
    std::string::_Tidy_deallocate_only((__int64)pData);
    if ( v11 )
    {
      StandaloneAgentMain();
      goto LABEL_22;
    }
    std::string::string((__int64)pData, a3);
    v12 = pData;
    if ( v16 >= 0x10 )
      v12 = (_QWORD *)pData[0];
    v13 = (unsigned int)_o__stricmp(v12, "StopAllRunners") == 0;
    std::string::_Tidy_deallocate_only((__int64)pData);
    if ( v13 )
    {
      StopAllRunnersMain();
      goto LABEL_22;
    }
LABEL_21:
    StandaloneMain();
    goto LABEL_22;
  }
  UploadEtlFilesMain();
LABEL_22:
  CoUninitialize();
}
