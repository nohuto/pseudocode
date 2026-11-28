/*
 * XREFs of ?FlushHeaderAfterErase@CRingBuffer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180020B90
 * Callers:
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180021784 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::FlushHeaderAfterErase(
        Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rdx
  __int128 v3; // xmm0
  bool v4; // cc
  __int64 v5; // rcx
  int v6; // eax
  const char *v7; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v20; // [rsp+70h] [rbp-90h]
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  unsigned int *v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  unsigned int *v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  unsigned int *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  int *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  __int64 v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DCh] [rbp-24h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  v1 = *((_QWORD *)this + 1);
  v3 = *((_OWORD *)this + 1);
  v15 = *((_DWORD *)this + 8);
  v16 = *(_DWORD *)(v1 + 16);
  v14 = *(_DWORD *)(v1 + 20);
  v17 = *(_DWORD *)(v1 + 36);
  *(_OWORD *)v1 = v3;
  *(_OWORD *)(v1 + 16) = *((_OWORD *)this + 2);
  *(_OWORD *)(v1 + 32) = *((_OWORD *)this + 3);
  *(_DWORD *)(v1 + 48) = *((_DWORD *)this + 16);
  *(_BYTE *)(v1 + 52) = *((_BYTE *)this + 68);
  v4 = v16 <= v14;
  if ( v16 < v14 )
  {
    if ( v15 < v14 && v15 >= v16 )
      goto LABEL_9;
    v4 = v16 <= v14;
  }
  if ( v4 || v15 >= v14 && v15 < v16 )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = 0;
    *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) = *(_DWORD *)(*((_QWORD *)this + 1) + 16LL);
    v5 = *((_QWORD *)this + 1);
    v6 = *(_DWORD *)(v5 + 32);
    goto LABEL_4;
  }
LABEL_9:
  *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = (v14
                                             + *(_DWORD *)(*((_QWORD *)this + 1) + 28LL)
                                             - *(_DWORD *)(*((_QWORD *)this + 1) + 16LL))
                                            % *(_DWORD *)(*((_QWORD *)this + 1) + 28LL);
  *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) = v14;
  v5 = *((_QWORD *)this + 1);
  v6 = v17;
LABEL_4:
  *(_DWORD *)(v5 + 36) = v6;
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0x35uLL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x3CD,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
             v7);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v12 = *((_QWORD *)this + 1);
      v13 = *(_DWORD *)this;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v40 = 0;
      v43 = 0;
      v18 = v13;
      v20 = &v18;
      v23 = &v15;
      v26 = &v16;
      v29 = &v14;
      v32 = &v17;
      v35 = v12 + 24;
      v38 = v12 + 20;
      v41 = v12 + 36;
      v21 = (int)v11;
      v24 = (int)v11;
      v27 = (int)v11;
      v30 = (int)v11;
      v33 = (int)v11;
      v36 = (int)v11;
      v39 = (int)v11;
      v42 = (int)v11;
      TlgWrite(v9, &unk_1801C725D, v10, v11, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
