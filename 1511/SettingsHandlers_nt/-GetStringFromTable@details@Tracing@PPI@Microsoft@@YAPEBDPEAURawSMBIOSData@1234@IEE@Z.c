/*
 * XREFs of ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x180172994
 * Callers:
 *     ?GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180171BB8 (-GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x1801728E4 (-GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 * Callees:
 *     ?FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z @ 0x1801712B0 (-FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z.c)
 *     ?FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z @ 0x180171374 (-FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

const char *__fastcall Microsoft::PPI::Tracing::details::GetStringFromTable(
        Microsoft::PPI::Tracing::details *this,
        struct Microsoft::PPI::Tracing::details::RawSMBIOSData *a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  int v6; // edi
  int v7; // ebx
  unsigned __int8 *Table; // rax
  __int64 v9; // rdx
  unsigned int v10; // r11d
  char v11; // r8
  const char *v13; // [rsp+20h] [rbp-8h]

  v6 = (int)a2;
  v7 = (int)this;
  Table = Microsoft::PPI::Tracing::details::FindTable(this, a2, a3);
  v9 = 0LL;
  v10 = v7 - (_DWORD)Table + v6;
  if ( Table && v10 >= (unsigned int)a3 + 1 && v10 >= Table[1] )
  {
    v11 = Table[a4];
    if ( v11 )
      return (const char *)Microsoft::PPI::Tracing::details::FindString(
                             (Microsoft::PPI::Tracing::details *)Table,
                             (unsigned __int8 *)v10,
                             v11);
    return (const char *)v9;
  }
  else
  {
    Microsoft::PPI::Tracing::details::_InternalWrite(
      (Microsoft::PPI::Tracing::details *)0x8000FFFFLL,
      (int)"shell\\ppi\\common\\inc\\ppitracelogging.h(1086) : Microsoft::PPI::Tracing::details::GetStringFromTable",
      "E_UNEXPECTED",
      "Table not found, or length was longer than available buffer",
      v13);
    return 0LL;
  }
}
