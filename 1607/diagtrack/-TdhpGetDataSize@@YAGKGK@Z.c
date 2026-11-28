/*
 * XREFs of ?TdhpGetDataSize@@YAGKGK@Z @ 0x18010B0B4
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18010A724 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TdhpGetDataSize(int a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d

  result = 0LL;
  if ( a3 <= 0x132 )
  {
    if ( a3 == 306 )
      return 2LL;
    if ( a3 <= 0xD )
    {
      if ( a3 == 13 )
        return 4LL;
      if ( a3 <= 0xA )
      {
        if ( a3 < 9 )
        {
          if ( a3 < 3 )
            return result;
          if ( a3 > 4 )
          {
            if ( a3 > 6 )
              return 4LL;
            return 2LL;
          }
          return 1LL;
        }
        return 8LL;
      }
      v4 = a3 - 11;
      if ( !v4 )
        return 4LL;
LABEL_18:
      if ( v4 != 1 )
        return result;
      return 8LL;
    }
    v5 = a3 - 15;
    if ( !v5 )
      return 16LL;
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
        return 8LL;
      v8 = v7 - 1;
      if ( v8 )
      {
        v4 = v8 - 2;
        if ( !v4 )
          return 4LL;
        goto LABEL_18;
      }
      return 16LL;
    }
LABEL_24:
    if ( a1 )
      return (unsigned __int16)a1;
    return 8LL;
  }
  v9 = a3 - 307;
  if ( v9 )
  {
    if ( v9 != 1 )
      return result;
    goto LABEL_24;
  }
  return 1LL;
}
