/*
 * XREFs of ?InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180568330
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetDeviceName@details@Tracing@PPI@Microsoft@@YAHPEAPEBD@Z @ 0x180567D4C (-GetDeviceName@details@Tracing@PPI@Microsoft@@YAHPEAPEBD@Z.c)
 *     ?GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180567F28 (-GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180568140 (-GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180568F34 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::PPI::Tracing::details::InitPPITags(PINIT_ONCE a1, const char **a2, PVOID *a3)
{
  UINT SystemFirmwareTable; // eax
  DWORD v5; // ebx
  const char *v6; // r9
  const char *v7; // r8
  const char *v8; // rdx
  __int64 v9; // rcx
  Microsoft::PPI::Tracing::details *v11; // rax
  Microsoft::PPI::Tracing::details *v12; // rdi
  UINT v13; // eax
  const char **v14; // r9
  int v15; // esi
  const char **v16; // r9
  unsigned int v17; // esi
  char *v18; // [rsp+20h] [rbp-28h]

  if ( (`Microsoft::PPI::Tracing::details::InitPPITags'::`2'::`local static guard' & 1) == 0 )
  {
    `Microsoft::PPI::Tracing::details::InitPPITags'::`2'::`local static guard' |= 1u;
    `Microsoft::PPI::Tracing::details::InitPPITags'::`2'::sPPITags = byte_18061876A;
    qword_18070FCD8 = (char *)byte_18061876A;
    qword_18070FCE0 = (char *)byte_18061876A;
  }
  Microsoft::PPI::Tracing::details::GetDeviceName(
    (Microsoft::PPI::Tracing::details *)&`Microsoft::PPI::Tracing::details::InitPPITags'::`2'::sPPITags,
    a2);
  Microsoft::PPI::Tracing::details::_InternalWrite(
    0LL,
    (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1179) : Microsoft::PPI::Tracing::details::InitPPITags",
    "S_OK",
    "Returning Device Name '%hs'",
    `Microsoft::PPI::Tracing::details::InitPPITags'::`2'::sPPITags);
  SystemFirmwareTable = GetSystemFirmwareTable(0x52534D42u, 0, 0LL, 0);
  v5 = SystemFirmwareTable;
  if ( !SystemFirmwareTable )
  {
    v6 = "Failed to load the SMBIOS tables.";
    v7 = "E_UNEXPECTED";
    v8 = "shell\\ppi\\common\\inc\\ppitracelogging.h(1185) : Microsoft::PPI::Tracing::details::InitPPITags";
    v9 = 2147549183LL;
LABEL_5:
    Microsoft::PPI::Tracing::details::_InternalWrite((Microsoft::PPI::Tracing::details *)v9, (int)v8, v7, v6, v18);
    return 0LL;
  }
  v11 = (Microsoft::PPI::Tracing::details *)operator new[](
                                              (DirectUI *)SystemFirmwareTable,
                                              (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v6 = "Failed to allocate buffer for the SMBIOS tables.";
    v7 = "E_OUTOFMEMORY";
    v8 = "shell\\ppi\\common\\inc\\ppitracelogging.h(1191) : Microsoft::PPI::Tracing::details::InitPPITags";
    v9 = 2147942414LL;
    goto LABEL_5;
  }
  v13 = GetSystemFirmwareTable(0x52534D42u, 0, v11, v5);
  if ( v13 && v13 <= v5 )
  {
    v15 = Microsoft::PPI::Tracing::details::GetDeviceType(
            v12,
            (struct Microsoft::PPI::Tracing::details::RawSMBIOSData *)v5,
            &qword_18070FCD8,
            v14) | 1;
    Microsoft::PPI::Tracing::details::_InternalWrite(
      0LL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1205) : Microsoft::PPI::Tracing::details::InitPPITags",
      "S_OK",
      "Returning Device Type '%hs'",
      qword_18070FCD8);
    v17 = Microsoft::PPI::Tracing::details::GetSerialNumber(
            v12,
            (struct Microsoft::PPI::Tracing::details::RawSMBIOSData *)v5,
            &qword_18070FCE0,
            v16) | v15;
    Microsoft::PPI::Tracing::details::_InternalWrite(
      0LL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1208) : Microsoft::PPI::Tracing::details::InitPPITags",
      "S_OK",
      "Returning SerialNumber '%hs'",
      qword_18070FCE0);
    if ( v17 )
      *a3 = &`Microsoft::PPI::Tracing::details::InitPPITags'::`2'::sPPITags;
  }
  else
  {
    v17 = 0;
    Microsoft::PPI::Tracing::details::_InternalWrite(
      (Microsoft::PPI::Tracing::details *)0x80004005LL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1199) : Microsoft::PPI::Tracing::details::InitPPITags",
      "E_FAIL",
      "GetSystemFirmwareTable failed to return the SMBIOS tables.",
      v18);
  }
  CZeroInitNew::operator delete(v12);
  return v17;
}
