/*
 * XREFs of ?FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z @ 0x180171374
 * Callers:
 *     ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x180172994 (-GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z.c)
 * Callees:
 *     ?FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z @ 0x1801712B0 (-FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z.c)
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

unsigned __int8 *__fastcall Microsoft::PPI::Tracing::details::FindTable(
        Microsoft::PPI::Tracing::details *this,
        struct Microsoft::PPI::Tracing::details::RawSMBIOSData *a2,
        char a3)
{
  int v4; // ebx
  unsigned __int8 *String; // rcx
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 v8; // rcx
  const char *v9; // r8
  const char *v10; // rdx
  const char *v12; // [rsp+20h] [rbp-8h]

  v4 = (int)this;
  if ( this && (unsigned int)a2 >= 0xC )
  {
    String = (unsigned __int8 *)this + 8;
    v6 = (_DWORD)a2 + v4 - (_DWORD)String;
    if ( String )
    {
      while ( v6 >= 4 )
      {
        if ( *String == a3 )
          return String;
        if ( String[1] >= v6 )
        {
          v7 = "Table length was longer than available buffer";
          v8 = 2147549183LL;
          v9 = "E_UNEXPECTED";
          v10 = "shell\\ppi\\common\\inc\\ppitracelogging.h(1068) : Microsoft::PPI::Tracing::details::FindTable";
          goto LABEL_12;
        }
        String = Microsoft::PPI::Tracing::details::FindString(
                   (Microsoft::PPI::Tracing::details *)String,
                   (unsigned __int8 *)v6,
                   0);
        if ( !String )
          return 0LL;
      }
    }
  }
  else
  {
    v7 = "Invalid bios structure found";
    v8 = 2147942487LL;
    v9 = "E_INVALIDARG";
    v10 = "shell\\ppi\\common\\inc\\ppitracelogging.h(1048) : Microsoft::PPI::Tracing::details::FindTable";
LABEL_12:
    Microsoft::PPI::Tracing::details::_InternalWrite((Microsoft::PPI::Tracing::details *)v8, (int)v10, v9, v7, v12);
  }
  return 0LL;
}
