/*
 * XREFs of EfsDecryptFekClient @ 0x1C0214CB0
 * Callers:
 *     EfsDecryptFek @ 0x1C02146BC (EfsDecryptFek.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     _TlgWriteAgg @ 0x1C0055D40 (_TlgWriteAgg.c)
 *     EfsAcquireRpcHandle @ 0x1C0214AEC (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C0214B80 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0214BF0 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsDecryptFekClient(
        unsigned int a1,
        __int64 a2,
        LARGE_INTEGER a3,
        LONGLONG a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  LARGE_INTEGER v10; // rdi
  CLIENT_CALL_RETURN v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-158h]
  unsigned int v16; // [rsp+60h] [rbp-118h] BYREF
  int Pointer; // [rsp+68h] [rbp-110h]
  __int64 v18; // [rsp+70h] [rbp-108h]
  __int64 v19; // [rsp+78h] [rbp-100h]
  LARGE_INTEGER v20; // [rsp+80h] [rbp-F8h] BYREF
  LONGLONG v21; // [rsp+88h] [rbp-F0h] BYREF
  _QWORD v22[4]; // [rsp+90h] [rbp-E8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp-C8h] BYREF
  CLIENT_CALL_RETURN v24; // [rsp+B8h] [rbp-C0h]
  char v25[32]; // [rsp+C0h] [rbp-B8h] BYREF
  _QWORD *v26; // [rsp+E0h] [rbp-98h]
  int v27; // [rsp+E8h] [rbp-90h]
  int v28; // [rsp+ECh] [rbp-8Ch]
  LONGLONG *v29; // [rsp+F0h] [rbp-88h]
  int v30; // [rsp+F8h] [rbp-80h]
  int v31; // [rsp+FCh] [rbp-7Ch]
  LARGE_INTEGER *v32; // [rsp+100h] [rbp-78h]
  int v33; // [rsp+108h] [rbp-70h]
  int v34; // [rsp+10Ch] [rbp-6Ch]
  unsigned int *v35; // [rsp+110h] [rbp-68h]
  int v36; // [rsp+118h] [rbp-60h]
  int v37; // [rsp+11Ch] [rbp-5Ch]

  v16 = a1;
  v22[3] = a2;
  v20 = a3;
  v21 = a4;
  v22[0] = a5;
  v22[1] = a6;
  v19 = a7;
  v18 = a8;
  v10.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !EfsAcquireRpcHandle() )
  {
    LODWORD(v11.Pointer) = -1073610729;
    goto LABEL_8;
  }
  v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v22[2] = v10.QuadPart;
  v15 = a1;
  v11.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, g_RpcBindingHandle).Pointer;
  v24.Pointer = v11.Pointer;
  Pointer = (int)v11.Pointer;
  if ( ((LODWORD(v11.Pointer) + 1073610729) & 0xFFFFFFFA) != 0 || LODWORD(v11.Pointer) == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    v15 = a1;
    v24.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, g_RpcBindingHandle).Pointer;
    LODWORD(v11.Pointer) = v24.Pointer;
    Pointer = (int)v24.Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a2
    && a1 >= 0x20
    && !LODWORD(v11.Pointer)
    && (unsigned int)dword_1C007E060 > 5
    && TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E060, 0x400000000000uLL) )
  {
    v22[0] = 1LL;
    v21 = v13 - v10.QuadPart;
    v20 = PerformanceFrequency;
    v16 = *(_DWORD *)(a2 + 8);
    v26 = v22;
    v27 = 8;
    v28 = 0;
    v29 = &v21;
    v30 = 8;
    v31 = 0;
    v32 = &v20;
    v33 = 8;
    v34 = 0;
    v35 = &v16;
    v36 = 4;
    v37 = 0;
    TlgWriteAgg(8LL, (unsigned __int8 *)dword_1C005C1E6, v12, v13 - v10.QuadPart, v15, (PEVENT_DATA_DESCRIPTOR)v25);
  }
  return LODWORD(v11.Pointer);
}
