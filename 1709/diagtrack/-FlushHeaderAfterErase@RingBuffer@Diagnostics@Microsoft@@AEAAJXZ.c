/*
 * XREFs of ?FlushHeaderAfterErase@RingBuffer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800406C0
 * Callers:
 *     ?Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18004046C (-Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBuffer::FlushHeaderAfterErase(Microsoft::Diagnostics::RingBuffer *this)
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
  unsigned int v14; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-75h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-71h] BYREF
  int v17; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v18; // [rsp+40h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-59h] BYREF
  int *v20; // [rsp+70h] [rbp-39h]
  int v21; // [rsp+78h] [rbp-31h]
  int v22; // [rsp+7Ch] [rbp-2Dh]
  unsigned int *v23; // [rsp+80h] [rbp-29h]
  int v24; // [rsp+88h] [rbp-21h]
  int v25; // [rsp+8Ch] [rbp-1Dh]
  unsigned int *v26; // [rsp+90h] [rbp-19h]
  int v27; // [rsp+98h] [rbp-11h]
  int v28; // [rsp+9Ch] [rbp-Dh]
  unsigned int *v29; // [rsp+A0h] [rbp-9h]
  int v30; // [rsp+A8h] [rbp-1h]
  int v31; // [rsp+ACh] [rbp+3h]
  int *v32; // [rsp+B0h] [rbp+7h]
  int v33; // [rsp+B8h] [rbp+Fh]
  int v34; // [rsp+BCh] [rbp+13h]
  __int64 v35; // [rsp+C0h] [rbp+17h]
  int v36; // [rsp+C8h] [rbp+1Fh]
  int v37; // [rsp+CCh] [rbp+23h]
  __int64 v38; // [rsp+D0h] [rbp+27h]
  int v39; // [rsp+D8h] [rbp+2Fh]
  int v40; // [rsp+DCh] [rbp+33h]
  __int64 v41; // [rsp+E0h] [rbp+37h]
  int v42; // [rsp+E8h] [rbp+3Fh]
  int v43; // [rsp+ECh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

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
    if ( v15 >= v16 && v15 < v14 )
      goto LABEL_8;
    v4 = v16 <= v14;
  }
  if ( !v4 && (v15 < v14 || v15 >= v16) )
  {
LABEL_8:
    *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = (v14
                                               + *(_DWORD *)(*((_QWORD *)this + 1) + 28LL)
                                               - *(_DWORD *)(*((_QWORD *)this + 1) + 16LL))
                                              % *(_DWORD *)(*((_QWORD *)this + 1) + 28LL);
    *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) = v14;
    v5 = *((_QWORD *)this + 1);
    v6 = v17;
    goto LABEL_10;
  }
  *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) = *(_DWORD *)(*((_QWORD *)this + 1) + 16LL);
  v5 = *((_QWORD *)this + 1);
  v6 = *(_DWORD *)(v5 + 32);
LABEL_10:
  *(_DWORD *)(v5 + 36) = v6;
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0x35uLL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x3BF,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
             v7);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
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
      TlgWrite(v9, &unk_1801DD96F, v10, v11, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
