/*
 * XREFs of FallbackUpdate @ 0x1C0186160
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x1C0179720 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 */

TLG_STATUS __fastcall FallbackUpdate(__int64 a1, int a2, const GUID *a3, const GUID *a4)
{
  char v6; // cl
  const GUID *v7; // rsi
  UINT32 v9; // eax
  TLG_STATUS result; // eax
  int v11; // edx
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int8 v13; // cl
  UINT32 cData; // [rsp+20h] [rbp-A9h]
  char pData; // [rsp+28h] [rbp-A1h]
  int v16; // [rsp+30h] [rbp-99h]
  int v17; // [rsp+38h] [rbp-91h]
  char v18; // [rsp+38h] [rbp-91h]
  __int64 v19; // [rsp+40h] [rbp-89h]
  __int64 v20; // [rsp+48h] [rbp-81h]
  int v21; // [rsp+50h] [rbp-79h] BYREF
  int v22; // [rsp+54h] [rbp-75h] BYREF
  int v23; // [rsp+58h] [rbp-71h] BYREF
  unsigned int Data1; // [rsp+5Ch] [rbp-6Dh] BYREF
  GUID v25; // [rsp+60h] [rbp-69h] BYREF
  char v26[32]; // [rsp+70h] [rbp-59h] BYREF
  int *v27; // [rsp+90h] [rbp-39h]
  __int64 v28; // [rsp+98h] [rbp-31h]
  int *v29; // [rsp+A0h] [rbp-29h]
  __int64 v30; // [rsp+A8h] [rbp-21h]
  GUID *v31; // [rsp+B0h] [rbp-19h]
  __int64 v32; // [rsp+B8h] [rbp-11h]
  int *v33; // [rsp+C0h] [rbp-9h]
  __int64 v34; // [rsp+C8h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+D0h] [rbp+7h]
  __int64 v36; // [rsp+D8h] [rbp+Fh]
  const GUID *v37; // [rsp+E0h] [rbp+17h]
  __int64 v38; // [rsp+E8h] [rbp+1Fh]

  v6 = *(_BYTE *)(a1 + 8);
  v7 = a3;
  if ( (v6 & 2) != 0 || (v6 & 1) != 0 )
    return result;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x1000000) != 0 )
  {
    *(_QWORD *)v25.Data4 = 0LL;
    v17 = *(_DWORD *)(a1 + 4);
    v9 = *(_DWORD *)a1;
    *(_QWORD *)&v25.Data1 = a1;
    result = McTemplateK0pqqqqqq(
               &MICROSOFT_TCPIP_PROVIDER_Context,
               &FEATURE_FALLBACK_UPDATE,
               &v25,
               a1,
               v9,
               v6 & 1,
               (v6 & 2) != 0,
               v17,
               0,
               a2);
  }
  v11 = --*(_DWORD *)(a1 + 4);
  if ( a2 == -1073741823 )
  {
    *(_BYTE *)(a1 + 8) |= 1u;
    v13 = *(_BYTE *)(a1 + 8);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (dword_1C01F6F38 & 0x20000000) == 0 )
      goto LABEL_15;
    LODWORD(v20) = 0;
    *(_QWORD *)v25.Data4 = 0LL;
    LODWORD(v19) = 0;
    v18 = v11;
    v12 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_DISABLE;
    v16 = (v13 >> 1) & 1;
    pData = 1;
    goto LABEL_14;
  }
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 8) |= 2u;
    LOBYTE(a3) = *(_BYTE *)(a1 + 8);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (dword_1C01F6F38 & 0x40000000) == 0 )
      goto LABEL_15;
    LODWORD(v20) = 0;
    LODWORD(v19) = 0;
    v18 = v11;
    v12 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_ENABLE;
    *(_QWORD *)v25.Data4 = 0LL;
    LOBYTE(v16) = 1;
    pData = (unsigned __int8)a3 & 1;
LABEL_14:
    cData = *(_DWORD *)a1;
    *(_QWORD *)&v25.Data1 = a1;
    result = McTemplateK0pqqqqqq(&MICROSOFT_TCPIP_PROVIDER_Context, v12, &v25, a1, cData, pData, v16, v18, v19, v20);
LABEL_15:
    *(_DWORD *)(a1 + 4) = 0;
  }
  if ( !*(_DWORD *)a1 && hProvider > 5u && (qword_1C01EFB60 & 0x400000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_1C01EFB68 & 0x400000000000LL) == qword_1C01EFB68 )
    {
      v22 = *(_DWORD *)&v7->Data4[4];
      *(_QWORD *)&v25.Data1 = *(_QWORD *)&v7->Data1;
      v23 = *(_DWORD *)v7->Data4;
      Data1 = v7[1].Data1;
      v27 = &v21;
      v29 = &v22;
      v31 = &v25;
      v33 = &v23;
      p_Data1 = &Data1;
      v21 = a2;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 8LL;
      v34 = 4LL;
      v36 = 4LL;
      v37 = a4;
      v38 = 16LL;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C3061, a3, a4, 8u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
  return result;
}
