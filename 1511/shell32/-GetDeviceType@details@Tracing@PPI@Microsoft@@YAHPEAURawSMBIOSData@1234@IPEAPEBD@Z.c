/*
 * XREFs of ?GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180567F28
 * Callers:
 *     ?InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180568330 (-InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     strcmp_0 @ 0x180175336 (strcmp_0.c)
 *     ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x1805681F0 (-GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180568F34 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

__int64 __fastcall Microsoft::PPI::Tracing::details::GetDeviceType(
        Microsoft::PPI::Tracing::details *this,
        struct Microsoft::PPI::Tracing::details::RawSMBIOSData *a2,
        char **a3,
        const char **a4)
{
  char **v4; // r14
  __int64 v5; // rdi
  const char *StringFromTable; // rbx
  const char *v8; // rbx
  unsigned int v9; // r8d
  const char *v10; // rbx
  unsigned __int8 v12; // [rsp+20h] [rbp-18h]
  unsigned __int8 v13; // [rsp+20h] [rbp-18h]
  unsigned __int8 v14; // [rsp+20h] [rbp-18h]

  v4 = a3;
  *a3 = "PC";
  LOBYTE(a3) = 1;
  v5 = (unsigned int)a2;
  StringFromTable = Microsoft::PPI::Tracing::details::GetStringFromTable(this, a2, (unsigned int)a3, 0x1Au, v12);
  Microsoft::PPI::Tracing::details::_InternalWrite(
    0LL,
    (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1108) : Microsoft::PPI::Tracing::details::GetDeviceType",
    "S_OK",
    "Recieved System Family '%hs'",
    StringFromTable);
  if ( StringFromTable
    && StringFromTable < (const char *)this + v5
    && (!strcmp_0("Surface Hub", StringFromTable)
     || !strcmp_0("Fairfield", StringFromTable)
     || !strcmp_0("Fairfield Family", StringFromTable))
    || (v8 = Microsoft::PPI::Tracing::details::GetStringFromTable(
               this,
               (struct Microsoft::PPI::Tracing::details::RawSMBIOSData *)(unsigned int)v5,
               0,
               5u,
               v13),
        Microsoft::PPI::Tracing::details::_InternalWrite(
          0LL,
          (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1121) : Microsoft::PPI::Tracing::details::GetDeviceType",
          "S_OK",
          "Recieved BIOS version '%hs'",
          v8),
        v8)
    && v8 < (const char *)this + v5
    && !strcmp_0("5.6.5", v8) )
  {
    *v4 = `Microsoft::PPI::Tracing::details::GetDeviceType'::`2'::s_szDeviceTypes[0];
  }
  else
  {
    LOBYTE(v9) = 1;
    v10 = Microsoft::PPI::Tracing::details::GetStringFromTable(
            this,
            (struct Microsoft::PPI::Tracing::details::RawSMBIOSData *)(unsigned int)v5,
            v9,
            5u,
            v14);
    Microsoft::PPI::Tracing::details::_InternalWrite(
      0LL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1132) : Microsoft::PPI::Tracing::details::GetDeviceType",
      "S_OK",
      "Recieved Product '%hs'",
      v10);
    if ( v10 && v10 < (const char *)this + v5 && !strcmp_0("Virtual Machine", v10) )
      *v4 = "VM";
  }
  return 1LL;
}
