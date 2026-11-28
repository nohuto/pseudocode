/*
 * XREFs of AppXLookupPerMachineValue @ 0x1800BAF78
 * Callers:
 *     AppXLookupDisplayName @ 0x1800BAE60 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x1800BAEF0 (AppXLookupMoniker.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180021068 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180022480 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall AppXLookupPerMachineValue(void *a1, const unsigned __int16 *a2, unsigned int a3, _QWORD *a4)
{
  unsigned __int64 v4; // rsi
  int appended; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  int v12; // [rsp+40h] [rbp-21h] BYREF
  __int64 v13; // [rsp+48h] [rbp-19h]
  int v14; // [rsp+50h] [rbp-11h]
  void **v15; // [rsp+58h] [rbp-9h] BYREF
  PCWSTR *v16; // [rsp+60h] [rbp-1h]
  int *v17; // [rsp+68h] [rbp+7h]
  const unsigned __int16 *v18[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v19; // [rsp+80h] [rbp+1Fh]
  int v20; // [rsp+88h] [rbp+27h] BYREF
  __int64 v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = a3;
  v21 = 0LL;
  v16 = (PCWSTR *)&v20;
  v20 = 0;
  v15 = &Common::StringBufferBuilder::`vftable';
  v22 = 0;
  v17 = &v20;
  v18[1] = 0LL;
  LODWORD(v18[0]) = 0;
  v19 = 0;
  v13 = 0LL;
  v12 = 0;
  v14 = 0;
  hKey = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v18);
  v8 = appended;
  if ( appended < 0 )
  {
    v9 = 389LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_15;
  }
  appended = Common::StringBuilder::AppendString((unsigned int **)&v15, &perMachineSidNameMappingsRegistryLocation);
  v8 = appended;
  if ( appended < 0 )
  {
    v9 = 390LL;
    goto LABEL_13;
  }
  appended = Common::StringBuilder::AppendChar((int (***)(Common::StringBufferBuilder *__hidden, unsigned int))&v15);
  v8 = appended;
  if ( appended < 0 )
  {
    v9 = 391LL;
    goto LABEL_13;
  }
  appended = Common::StringBuilder::AppendString((unsigned int **)&v15, v18);
  v8 = appended;
  if ( appended < 0 )
  {
    v9 = 392LL;
    goto LABEL_13;
  }
  appended = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, v16[1]);
  v8 = appended;
  if ( appended < 0 )
  {
    v9 = 394LL;
    goto LABEL_13;
  }
  appended = Common::RegistryKey::GetStringValue(
               (Common::RegistryKey *)&hKey,
               a2,
               v4,
               (struct Common::StringBuffer *)&v12);
  v8 = appended;
  if ( appended < 0 )
  {
    v9 = 395LL;
    goto LABEL_13;
  }
  v8 = 0;
  *a4 = v13;
  v13 = 0LL;
  v12 = 0;
  v14 = 0;
LABEL_15:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v12);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v18);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v20);
  return v8;
}
