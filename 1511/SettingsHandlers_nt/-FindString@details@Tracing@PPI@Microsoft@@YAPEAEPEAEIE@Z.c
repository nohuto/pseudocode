/*
 * XREFs of ?FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z @ 0x1801712B0
 * Callers:
 *     ?FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z @ 0x180171374 (-FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z.c)
 *     ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x180172994 (-GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z.c)
 * Callees:
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 */

unsigned __int8 *__fastcall Microsoft::PPI::Tracing::details::FindString(
        Microsoft::PPI::Tracing::details *this,
        unsigned __int8 *a2,
        char a3)
{
  unsigned __int8 *result; // rax
  char v4; // r10
  __int64 v5; // r9
  unsigned int v6; // edx
  _BYTE *v7; // r9
  char v8; // cl
  unsigned int v9; // r8d
  _BYTE *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rcx
  const char *v13; // r8
  const char *v14; // rdx
  const char *v15; // [rsp+20h] [rbp-8h]

  result = 0LL;
  v4 = 1;
  if ( this && (unsigned int)a2 >= 2 )
  {
    v5 = *((unsigned __int8 *)this + 1);
    v6 = (_DWORD)a2 - v5;
    v7 = (char *)this + v5;
    v8 = 0;
    if ( !v6 )
      return result;
    while ( 1 )
    {
      if ( *v7 )
      {
        if ( v8 && a3 == v4 )
        {
          v9 = 0;
          v10 = v7;
          while ( *v10 )
          {
            ++v9;
            ++v10;
            if ( v9 >= v6 )
            {
              v11 = "Found string, but no null terminator";
              v12 = 2147549183LL;
              v13 = "E_UNEXPECTED";
              v14 = "shell\\ppi\\common\\inc\\ppitracelogging.h(1030) : Microsoft::PPI::Tracing::details::FindString";
              goto LABEL_20;
            }
          }
          return v7;
        }
        v8 = 0;
      }
      else
      {
        if ( v8 )
        {
          if ( !a3 )
            return v7 + 1;
          return result;
        }
        ++v4;
        v8 = 1;
      }
      ++v7;
      if ( !--v6 )
        return result;
    }
  }
  v11 = "Invalid table data found";
  v12 = 2147942487LL;
  v13 = "E_INVALIDARG";
  v14 = "shell\\ppi\\common\\inc\\ppitracelogging.h(995) : Microsoft::PPI::Tracing::details::FindString";
LABEL_20:
  Microsoft::PPI::Tracing::details::_InternalWrite((Microsoft::PPI::Tracing::details *)v12, (int)v14, v13, v11, v15);
  return 0LL;
}
