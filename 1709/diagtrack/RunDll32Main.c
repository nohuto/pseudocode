/*
 * XREFs of RunDll32Main @ 0x180033F30
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x1800309E8 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180032D1C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180032E24 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180032F3C (-StopAllRunnersMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180033634 (-SysprepGeneralizeMain@@YAXXZ.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void __fastcall RunDll32Main(__int64 a1, __int64 a2, CHAR *a3)
{
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int64 v6; // r8
  _QWORD *v7; // rcx
  bool v8; // bl
  __int64 v9; // r8
  _QWORD *v10; // rcx
  bool v11; // bl
  __int64 v12; // r8
  _QWORD *v13; // rcx
  bool v14; // bl
  _BYTE v15[8]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD pData[3]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-20h]
  _BYTE v18[16]; // [rsp+58h] [rbp-18h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v18, a3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD20C, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v15);
  if ( !a3 )
    goto LABEL_17;
  std::string::string(pData, a3, v6);
  v7 = pData;
  if ( v17 >= 0x10 )
    v7 = (_QWORD *)pData[0];
  v8 = (unsigned int)_o__stricmp(v7, "SysprepGeneralize") == 0;
  std::string::_Tidy_deallocate((__int64)pData);
  if ( !v8 )
  {
    std::string::string(pData, a3, v9);
    v10 = pData;
    if ( v17 >= 0x10 )
      v10 = (_QWORD *)pData[0];
    v11 = (unsigned int)_o__stricmp(v10, "agent") == 0;
    std::string::_Tidy_deallocate((__int64)pData);
    if ( v11 )
    {
      StandaloneAgentMain();
      goto LABEL_18;
    }
    std::string::string(pData, a3, v12);
    v13 = pData;
    if ( v17 >= 0x10 )
      v13 = (_QWORD *)pData[0];
    v14 = (unsigned int)_o__stricmp(v13, "StopAllRunners") == 0;
    std::string::_Tidy_deallocate((__int64)pData);
    if ( v14 )
    {
      StopAllRunnersMain();
      goto LABEL_18;
    }
LABEL_17:
    StandaloneMain();
    goto LABEL_18;
  }
  SysprepGeneralizeMain();
LABEL_18:
  CoUninitialize();
}
