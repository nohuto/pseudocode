/*
 * XREFs of ?GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180568140
 * Callers:
 *     ?InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180568330 (-InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x1805681F0 (-GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z.c)
 *     ?StringCbCopyA@@YAJPEAD_KPEBD@Z @ 0x180568EB0 (-StringCbCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180568F34 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

__int64 __fastcall Microsoft::PPI::Tracing::details::GetSerialNumber(
        Microsoft::PPI::Tracing::details *this,
        struct Microsoft::PPI::Tracing::details::RawSMBIOSData *a2,
        _QWORD *a3,
        const char **a4)
{
  _QWORD *v4; // rsi
  int v5; // edi
  int v6; // ebx
  const char *StringFromTable; // rax
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned int v10; // ebx
  unsigned __int8 v12; // [rsp+20h] [rbp-18h]
  char *v13; // [rsp+20h] [rbp-18h]

  v4 = a3;
  LOBYTE(a3) = 1;
  v5 = (int)a2;
  v6 = (int)this;
  StringFromTable = Microsoft::PPI::Tracing::details::GetStringFromTable(this, a2, (unsigned int)a3, 7u, v12);
  if ( StringFromTable )
  {
    v9 = 260LL;
    v10 = v5 + v6 - (_DWORD)StringFromTable;
    if ( v10 < 0x104 )
      v9 = v10;
    StringCbCopyA(v8, v9, StringFromTable);
    *v4 = &`Microsoft::PPI::Tracing::details::GetSerialNumber'::`2'::s_szSerialNumber;
    Microsoft::PPI::Tracing::details::_InternalWrite(
      0LL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1167) : Microsoft::PPI::Tracing::details::GetSerialNumber",
      "S_OK",
      "Received Serial Number '%hs'",
      &`Microsoft::PPI::Tracing::details::GetSerialNumber'::`2'::s_szSerialNumber);
  }
  else
  {
    Microsoft::PPI::Tracing::details::_InternalWrite(
      (Microsoft::PPI::Tracing::details *)0x80004005LL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1155) : Microsoft::PPI::Tracing::details::GetSerialNumber",
      "E_FAIL",
      "Serial number string not found.",
      v13);
    *v4 = &`Microsoft::PPI::Tracing::details::GetSerialNumber'::`2'::s_szSerialNumber;
  }
  return 1LL;
}
