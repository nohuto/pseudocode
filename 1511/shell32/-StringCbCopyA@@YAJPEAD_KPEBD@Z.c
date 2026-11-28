/*
 * XREFs of ?StringCbCopyA@@YAJPEAD_KPEBD@Z @ 0x180568EB0
 * Callers:
 *     ?GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180568140 (-GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbCopyA(char *a1, __int64 a2, const char *a3)
{
  int v3; // r9d
  char *v4; // rcx
  __int64 v5; // r10
  __int64 v6; // r8
  char v7; // al
  char v8; // cl

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    v8 = `Microsoft::PPI::Tracing::details::GetSerialNumber'::`2'::s_szSerialNumber;
    if ( a2 )
      v8 = 0;
    `Microsoft::PPI::Tracing::details::GetSerialNumber'::`2'::s_szSerialNumber = v8;
  }
  else
  {
    v4 = &`Microsoft::PPI::Tracing::details::GetSerialNumber'::`2'::s_szSerialNumber;
    v3 = 0;
    if ( !a2 )
      goto LABEL_10;
    v5 = 2147483646 - a2;
    v6 = a3 - &`Microsoft::PPI::Tracing::details::GetSerialNumber'::`2'::s_szSerialNumber;
    do
    {
      if ( !(v5 + a2) )
        break;
      v7 = v4[v6];
      if ( !v7 )
        break;
      *v4++ = v7;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_10:
      --v4;
      v3 = -2147024774;
    }
    *v4 = 0;
  }
  return (unsigned int)v3;
}
