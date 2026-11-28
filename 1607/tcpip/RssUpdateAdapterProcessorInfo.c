/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C01EEB50
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C01EE220 (RssFindOrCreateAdapter.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C0154474 (Template_qqq.c)
 *     Template_qhqx @ 0x1C0194D44 (Template_qhqx.c)
 *     RssQueryPortProcessorInfo @ 0x1C01EED88 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  int v6; // eax
  const struct _TlgProvider_t *v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // rdi
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  __int64 v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v21; // r9d
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // eax
  const struct _TlgProvider_t *v25; // rcx
  unsigned int v26; // r9d
  const GUID *v27; // r8
  const GUID *v28; // r9
  int v29; // eax
  unsigned int v30; // r9d
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v34; // [rsp+4Ch] [rbp-B4h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  GUID P; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  int *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  unsigned int *v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  __int16 *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  unsigned int *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  int *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  int *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  GUID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  v8 = v6;
  if ( v6 < 0 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
    {
      v21 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)&P.Data1 = &unk_1C01CB4E4;
      *(_QWORD *)P.Data4 = v21;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &P, v21, 9, v6);
    }
    if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v7, 0x200000000000uLL) )
    {
      v24 = *(_DWORD *)(a3 + 124);
      v42 = &v32;
      v33 = v24;
      v44 = &v31;
      v32 = 9;
      v31 = v8;
      v40 = &v33;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      TlgWrite((TraceLoggingHProvider)&v31, &unk_1C01A3693, v22, v23, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v8;
  }
  else
  {
    v9 = *(_QWORD *)&P.Data1;
    LOBYTE(v10) = 64;
    if ( *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL) < 0x40u )
      v10 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    *(_BYTE *)(a3 + 161) = v10;
    if ( *(_DWORD *)(v9 + 24) )
    {
      v11 = 0LL;
      for ( *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v9 + 20) + v9);
            (unsigned int)v11 < *(_DWORD *)(v9 + 24);
            v11 = (unsigned int)(v11 + 1) )
      {
        v12 = v9 + (unsigned int)(v11 * *(_DWORD *)(v9 + 28)) + *(unsigned int *)(v9 + 20);
        if ( *(_WORD *)v12 == *(_WORD *)(a3 + 158) )
        {
          *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v12 + 2);
          v5 |= 1LL << *(_BYTE *)(v12 + 2);
          ++v4;
        }
      }
      v13 = *(_BYTE *)(a3 + 161);
      *(_BYTE *)(a3 + 162) = v4;
      v14 = v13;
      if ( v13 >= v4 )
        v14 = v4;
      *(_BYTE *)(a3 + 161) = v14;
      v15 = *(unsigned int *)(v9 + 36);
      *(_DWORD *)(a3 + 152) = v15;
      if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn((TraceLoggingHProvider)v15, 0x200000000000uLL) )
      {
        v18 = *(_DWORD *)(a3 + 124);
        v37 = v15;
        v35 = v18;
        v36 = 1;
        v34 = *(_WORD *)(v9 + 8);
        LOWORD(v31) = *(unsigned __int8 *)(v9 + 10);
        LOWORD(v32) = *(_WORD *)(v9 + 32);
        LOWORD(v33) = *(unsigned __int8 *)(v9 + 34);
        v19 = *(_DWORD *)(v9 + 12);
        v42 = &v36;
        v44 = (unsigned int *)&v37;
        v46 = &v34;
        v48 = &v31;
        v50 = &v32;
        v52 = &v33;
        P.Data1 = v19;
        p_P = &P;
        v40 = &v35;
        v41 = 4LL;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 2LL;
        v49 = 2LL;
        v51 = 2LL;
        v53 = 2LL;
        v55 = 4LL;
        TlgWrite((TraceLoggingHProvider)&P, &unk_1C01A35E4, v16, v17, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200000) != 0 )
      {
        v30 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C01CB4E4;
        *(_QWORD *)P.Data4 = v30;
        Template_qhqx(v15, v11, &P, v30, *(_WORD *)(a3 + 158), *(_DWORD *)(v9 + 12), v5);
      }
      ExFreePoolWithTag((PVOID)v9, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v9, 0x67737352u);
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
      {
        v26 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C01CB4E4;
        *(_QWORD *)P.Data4 = v26;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &P, v26, 7, 0);
      }
      if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v25, 0x200000000000uLL) )
      {
        v29 = *(_DWORD *)(a3 + 124);
        v42 = &v32;
        v33 = v29;
        v44 = &v31;
        v32 = 7;
        v31 = v8;
        v40 = &v33;
        v41 = 4LL;
        v43 = 4LL;
        v45 = 4LL;
        TlgWrite((TraceLoggingHProvider)&v31, &unk_1C01A36D6, v27, v28, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3221225659LL;
    }
  }
}
