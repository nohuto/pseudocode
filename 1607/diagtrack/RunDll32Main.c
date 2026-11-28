/*
 * XREFs of RunDll32Main @ 0x180082160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x18004F99C (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180080C2C (-StandaloneMain@@YAXXZ.c)
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18008133C (-SysprepGeneralizeMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall RunDll32Main(__int64 a1, __int64 a2, GUID *a3, const GUID *a4)
{
  _QWORD *v5; // rcx
  bool v6; // bl
  HKEY v7; // rcx
  _QWORD *v8; // rcx
  bool v9; // bl
  _BYTE v10[8]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD pData[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp-10h]

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801693F2, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v10);
  if ( !a3 )
    goto LABEL_14;
  std::string::string((__int64)pData, a3);
  v5 = pData;
  if ( v12 >= 0x10 )
    v5 = (_QWORD *)pData[0];
  v6 = (unsigned int)_o__stricmp(v5, "UploadEtlFilesOnly") == 0;
  std::string::_Tidy(pData, 1, 0LL);
  if ( !v6 )
  {
    std::string::string((__int64)pData, a3);
    v8 = pData;
    if ( v12 >= 0x10 )
      v8 = (_QWORD *)pData[0];
    v9 = (unsigned int)_o__stricmp(v8, "SysprepGeneralize") == 0;
    std::string::_Tidy(pData, 1, 0LL);
    if ( v9 )
    {
      SysprepGeneralizeMain();
      goto LABEL_15;
    }
LABEL_14:
    StandaloneMain();
    goto LABEL_15;
  }
  UploadEtlFilesMain(v7);
LABEL_15:
  CoUninitialize();
}
