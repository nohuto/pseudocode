/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C020319C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C01552CC (Template_qqq.c)
 *     Template_qhqx @ 0x1C019DB64 (Template_qhqx.c)
 *     RssQueryPortProcessorInfo @ 0x1C0203980 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int8 v12; // al
  __int64 v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned int v16; // eax
  unsigned int v18; // r9d
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // eax
  unsigned int v22; // r9d
  const GUID *v23; // r8
  const GUID *v24; // r9
  int v25; // eax
  unsigned int v26; // r9d
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v30; // [rsp+4Ch] [rbp-B4h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+54h] [rbp-ACh] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  GUID P; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  int *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  unsigned int *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  __int16 *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  unsigned int *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  int *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  int *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  GUID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
    {
      v18 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)&P.Data1 = &unk_1C01E0664;
      *(_QWORD *)P.Data4 = v18;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &P, v18, 9, v6);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v21 = *(_DWORD *)(a3 + 124);
      v38 = &v28;
      v29 = v21;
      v40 = &v27;
      v28 = 9;
      v27 = v7;
      v36 = &v29;
      v37 = 4LL;
      v39 = 4LL;
      v41 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF71A, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v7;
  }
  else
  {
    v8 = *(_QWORD *)&P.Data1;
    LOBYTE(v9) = 64;
    if ( *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL) < 0x40u )
      v9 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    *(_BYTE *)(a3 + 161) = v9;
    if ( *(_DWORD *)(v8 + 24) )
    {
      v10 = 0LL;
      for ( *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v8 + 20) + v8);
            (unsigned int)v10 < *(_DWORD *)(v8 + 24);
            v10 = (unsigned int)(v10 + 1) )
      {
        v11 = v8 + (unsigned int)(v10 * *(_DWORD *)(v8 + 28)) + *(unsigned int *)(v8 + 20);
        if ( *(_WORD *)v11 == *(_WORD *)(a3 + 158) )
        {
          *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v11 + 2);
          v5 |= 1LL << *(_BYTE *)(v11 + 2);
          ++v4;
        }
      }
      v12 = *(_BYTE *)(a3 + 161);
      *(_BYTE *)(a3 + 162) = v4;
      v13 = v12;
      if ( v12 >= v4 )
        v13 = v4;
      *(_BYTE *)(a3 + 161) = v13;
      *(_DWORD *)(a3 + 152) = *(_DWORD *)(v8 + 36);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v31 = *(_DWORD *)(a3 + 124);
        v32 = 1;
        v33 = (int)v14;
        v30 = *(_WORD *)(v8 + 8);
        LOWORD(v27) = *(unsigned __int8 *)(v8 + 10);
        LOWORD(v28) = *(_WORD *)(v8 + 32);
        LOWORD(v29) = *(unsigned __int8 *)(v8 + 34);
        v16 = *(_DWORD *)(v8 + 12);
        v38 = &v32;
        v40 = (unsigned int *)&v33;
        v42 = &v30;
        v44 = &v27;
        v46 = &v28;
        v48 = &v29;
        P.Data1 = v16;
        p_P = &P;
        v36 = &v31;
        v37 = 4LL;
        v39 = 4LL;
        v41 = 4LL;
        v43 = 2LL;
        v45 = 2LL;
        v47 = 2LL;
        v49 = 2LL;
        v51 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF66B, v14, v15, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
      {
        v26 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C01E0664;
        *(_QWORD *)P.Data4 = v26;
        Template_qhqx(v13, v10, &P, v26, *(_WORD *)(a3 + 158), *(_DWORD *)(v8 + 12), v5);
      }
      ExFreePoolWithTag((PVOID)v8, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v8, 0x67737352u);
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
      {
        v22 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C01E0664;
        *(_QWORD *)P.Data4 = v22;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &P, v22, 7, 0);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v25 = *(_DWORD *)(a3 + 124);
        v38 = &v28;
        v29 = v25;
        v40 = &v27;
        v28 = 7;
        v27 = v7;
        v36 = &v29;
        v37 = 4LL;
        v39 = 4LL;
        v41 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF628, v23, v24, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3221225659LL;
    }
  }
}
