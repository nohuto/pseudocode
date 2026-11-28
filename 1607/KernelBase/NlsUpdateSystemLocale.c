/*
 * XREFs of NlsUpdateSystemLocale @ 0x1800A47F0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     GetLocaleInfoEx @ 0x18003A3E0 (GetLocaleInfoEx.c)
 */

__int64 __fastcall NlsUpdateSystemLocale(PCWSTR LocaleName, int a2)
{
  unsigned int v2; // ebx
  unsigned int LCData; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  DWORD lcid; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  LCData = 0;
  v6 = 0;
  if ( LocaleName )
  {
    if ( a2 != 1 )
      return 1004LL;
    GetLocaleInfoEx(LocaleName, 0x20001004u, (LPWSTR)&LCData, 2);
    GetLocaleInfoEx(LocaleName, 0x2000000Bu, (LPWSTR)&v6, 2);
    if ( __PAIR64__(v6, LCData) == __PAIR64__(gOemCodePage, gAnsiCodePage) )
    {
      if ( RtlLocaleNameToLcid(LocaleName, &lcid, 0) < 0 )
        return RtlNtStatusToDosError(0);
      if ( (lcid & 0x3FF) != 0 )
      {
        if ( NtSetDefaultLocale(0, lcid) >= 0 )
        {
          SetupSystemLocaleHashNode(1);
          return v2;
        }
        return RtlNtStatusToDosError(0);
      }
    }
  }
  return 87LL;
}
