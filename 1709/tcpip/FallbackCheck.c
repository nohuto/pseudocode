/*
 * XREFs of FallbackCheck @ 0x1C018608C
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C0179500 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 */

char __fastcall FallbackCheck(__int64 a1)
{
  char v1; // al
  char v2; // bl
  char v3; // r8
  GUID v5; // [rsp+50h] [rbp-28h] BYREF

  v1 = *(_BYTE *)(a1 + 8);
  if ( (v1 & 1) != 0 )
    goto LABEL_6;
  if ( (v1 & 2) == 0 )
  {
    if ( !*(_DWORD *)(a1 + 4) )
    {
      *(_DWORD *)(a1 + 4) = 1;
      goto LABEL_3;
    }
LABEL_6:
    v2 = 0;
    goto LABEL_7;
  }
LABEL_3:
  v2 = 1;
LABEL_7:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x1000000) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 8);
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_CHECK,
      &v5,
      a1,
      *(_DWORD *)a1,
      v3 & 1,
      (v3 & 2) != 0,
      *(_DWORD *)(a1 + 4),
      0,
      v2 == 0 ? 0xC0000001 : 0);
  }
  return v2;
}
