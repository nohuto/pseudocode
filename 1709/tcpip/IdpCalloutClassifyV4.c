/*
 * XREFs of IdpCalloutClassifyV4 @ 0x1C023F780
 * Callers:
 *     <none>
 * Callees:
 *     IdpFireDiagEvent @ 0x1C023E374 (IdpFireDiagEvent.c)
 *     IdpGetArrivalIfLuid @ 0x1C024006C (IdpGetArrivalIfLuid.c)
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0240128 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpIsIfLuidInternal @ 0x1C024034C (IdpIsIfLuidInternal.c)
 *     IdpIsIfLuidPublic @ 0x1C024037C (IdpIsIfLuidPublic.c)
 *     IdpOutboundCorpnetTrafficCalloutClassifyV4 @ 0x1C02403AC (IdpOutboundCorpnetTrafficCalloutClassifyV4.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0240B08 (IdpShouldSkipClassifyV4.c)
 */

__int64 __fastcall IdpCalloutClassifyV4(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int v7; // esi
  __int64 result; // rax
  __int64 v12; // r11
  __int64 v13; // r11
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v14[0] = 0LL;
  v7 = 1;
  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    result = IdpShouldSkipClassifyV4(a2, a3);
    if ( (_DWORD)result )
    {
LABEL_3:
      *a7 = 4098;
      return result;
    }
    result = IdpGetArrivalIfLuid(a3, a1, v14);
    if ( !result )
    {
      if ( (unsigned int)IdpIsIfLuidPublic(v14[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
      {
        result = IdpInboundInternetTrafficCalloutClassifyV4(a3, v12);
      }
      else
      {
        result = IdpIsIfLuidInternal();
        if ( !(_DWORD)result || *(_DWORD *)(a2 + 544) == 23 )
        {
          *a7 = 8198;
          return result;
        }
        v7 = 0;
        result = IdpOutboundCorpnetTrafficCalloutClassifyV4(v13);
      }
      if ( !result )
        goto LABEL_3;
    }
    a7[6] &= ~1u;
    *a7 = 4097;
    return IdpFireDiagEvent(a1, v7, result, a3);
  }
  return result;
}
