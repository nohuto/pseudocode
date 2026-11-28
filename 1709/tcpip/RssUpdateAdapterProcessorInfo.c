/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C02162E4
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C015F454 (McTemplateK0qqq.c)
 *     McTemplateK0qhqx @ 0x1C01AF1C8 (McTemplateK0qhqx.c)
 *     RssQueryPortProcessorInfo @ 0x1C0216D70 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  signed int v6; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned int v9; // esi
  __int64 v10; // rbx
  char v11; // dl
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int8 v14; // al
  unsigned __int8 v15; // cl
  const GUID *v16; // r8
  unsigned int v17; // eax
  unsigned int v19; // r9d
  int v20; // eax
  const GUID *v21; // r8
  const GUID *v22; // r9
  unsigned int v23; // r9d
  int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v29; // [rsp+4Ch] [rbp-B4h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  GUID P; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  int *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  unsigned int *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  __int16 *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  unsigned int *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  int *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  GUID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  v9 = v6;
  if ( v6 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
    {
      v19 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)P.Data4 = v19;
      *(_QWORD *)&P.Data1 = &unk_1C01F2564;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v19, 9u, v6);
    }
    if ( hProvider > 5u
      && (qword_1C01EFB60 & 0x200000000000LL) != 0
      && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
    {
      v20 = *(_DWORD *)(a3 + 124);
      v37 = &v27;
      v28 = v20;
      v39 = &v26;
      v27 = 9;
      v26 = v9;
      v35 = &v28;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C3680, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v9;
  }
  else
  {
    v10 = *(_QWORD *)&P.Data1;
    v11 = 64;
    if ( *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL) < 0x40u )
      v11 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    *(_BYTE *)(a3 + 161) = v11;
    if ( *(_DWORD *)(v10 + 24) )
    {
      v12 = 0LL;
      for ( *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v10 + 20) + v10);
            (unsigned int)v12 < *(_DWORD *)(v10 + 24);
            v12 = (unsigned int)(v12 + 1) )
      {
        v13 = v10 + (unsigned int)(v12 * *(_DWORD *)(v10 + 28)) + *(unsigned int *)(v10 + 20);
        if ( *(_WORD *)v13 == *(_WORD *)(a3 + 158) )
        {
          *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v13 + 2);
          v5 |= 1LL << *(_BYTE *)(v13 + 2);
          ++v4;
        }
      }
      v14 = *(_BYTE *)(a3 + 161);
      *(_BYTE *)(a3 + 162) = v4;
      v15 = v4;
      if ( v14 < v4 )
        v15 = v14;
      *(_BYTE *)(a3 + 161) = v15;
      v16 = (const GUID *)*(unsigned int *)(v10 + 36);
      *(_DWORD *)(a3 + 152) = (_DWORD)v16;
      if ( hProvider > 5u )
      {
        v12 = 0x200000000000LL;
        if ( (qword_1C01EFB60 & 0x200000000000LL) != 0 && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
        {
          v30 = *(_DWORD *)(a3 + 124);
          v31 = 1;
          v32 = (int)v16;
          v29 = *(_WORD *)(v10 + 8);
          LOWORD(v26) = *(unsigned __int8 *)(v10 + 10);
          LOWORD(v27) = *(_WORD *)(v10 + 32);
          LOWORD(v28) = *(unsigned __int8 *)(v10 + 34);
          v17 = *(_DWORD *)(v10 + 12);
          v37 = &v31;
          v39 = (unsigned int *)&v32;
          v41 = &v29;
          v43 = &v26;
          v45 = &v27;
          v47 = &v28;
          P.Data1 = v17;
          p_P = &P;
          v35 = &v30;
          v36 = 4LL;
          v38 = 4LL;
          v40 = 4LL;
          v42 = 2LL;
          v44 = 2LL;
          v46 = 2LL;
          v48 = 2LL;
          v50 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C35D1, v16, v8, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x200000) != 0 )
      {
        v25 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)P.Data4 = v25;
        *(_QWORD *)&P.Data1 = &unk_1C01F2564;
        McTemplateK0qhqx(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          v12,
          &P,
          v25,
          *(_WORD *)(a3 + 158),
          *(_DWORD *)(v10 + 12),
          v5);
      }
      ExFreePoolWithTag((PVOID)v10, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v10, 0x67737352u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
      {
        v23 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)P.Data4 = v23;
        *(_QWORD *)&P.Data1 = &unk_1C01F2564;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v23, 7u, 0);
      }
      if ( hProvider > 5u
        && (qword_1C01EFB60 & 0x200000000000LL) != 0
        && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
      {
        v24 = *(_DWORD *)(a3 + 124);
        v37 = &v27;
        v28 = v24;
        v39 = &v26;
        v27 = 7;
        v26 = v9;
        v35 = &v28;
        v36 = 4LL;
        v38 = 4LL;
        v40 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C358E, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3221225659LL;
    }
  }
}
