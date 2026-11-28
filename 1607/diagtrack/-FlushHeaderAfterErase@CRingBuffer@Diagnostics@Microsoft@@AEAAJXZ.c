/*
 * XREFs of ?FlushHeaderAfterErase@CRingBuffer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000E1AC
 * Callers:
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18000E954 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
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
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-75h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-71h] BYREF
  int v14; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v15; // [rsp+40h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-59h] BYREF
  int *v17; // [rsp+70h] [rbp-39h]
  int v18; // [rsp+78h] [rbp-31h]
  int v19; // [rsp+7Ch] [rbp-2Dh]
  unsigned int *v20; // [rsp+80h] [rbp-29h]
  int v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+8Ch] [rbp-1Dh]
  unsigned int *v23; // [rsp+90h] [rbp-19h]
  int v24; // [rsp+98h] [rbp-11h]
  int v25; // [rsp+9Ch] [rbp-Dh]
  unsigned int *v26; // [rsp+A0h] [rbp-9h]
  int v27; // [rsp+A8h] [rbp-1h]
  int v28; // [rsp+ACh] [rbp+3h]
  int *v29; // [rsp+B0h] [rbp+7h]
  int v30; // [rsp+B8h] [rbp+Fh]
  int v31; // [rsp+BCh] [rbp+13h]
  __int64 v32; // [rsp+C0h] [rbp+17h]
  int v33; // [rsp+C8h] [rbp+1Fh]
  int v34; // [rsp+CCh] [rbp+23h]
  __int64 v35; // [rsp+D0h] [rbp+27h]
  int v36; // [rsp+D8h] [rbp+2Fh]
  int v37; // [rsp+DCh] [rbp+33h]
  __int64 v38; // [rsp+E0h] [rbp+37h]
  int v39; // [rsp+E8h] [rbp+3Fh]
  int v40; // [rsp+ECh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 1);
  v3 = *((_OWORD *)this + 1);
  v12 = *((_DWORD *)this + 8);
  v13 = *(_DWORD *)(v1 + 16);
  v11 = *(_DWORD *)(v1 + 20);
  v14 = *(_DWORD *)(v1 + 36);
  *(_OWORD *)v1 = v3;
  *(_OWORD *)(v1 + 16) = *((_OWORD *)this + 2);
  *(_OWORD *)(v1 + 32) = *((_OWORD *)this + 3);
  *(_DWORD *)(v1 + 48) = *((_DWORD *)this + 16);
  *(_BYTE *)(v1 + 52) = *((_BYTE *)this + 68);
  v4 = v13 <= v11;
  if ( v13 < v11 )
  {
    if ( v12 < v11 && v12 >= v13 )
      goto LABEL_10;
    v4 = v13 <= v11;
  }
  if ( v4 || v12 >= v11 && v12 < v13 )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = 0;
    *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) = *(_DWORD *)(*((_QWORD *)this + 1) + 16LL);
    v5 = *((_QWORD *)this + 1);
    v6 = *(_DWORD *)(v5 + 32);
    goto LABEL_4;
  }
LABEL_10:
  *(_DWORD *)(*((_QWORD *)this + 1) + 24LL) = (v11
                                             + *(_DWORD *)(*((_QWORD *)this + 1) + 28LL)
                                             - *(_DWORD *)(*((_QWORD *)this + 1) + 16LL))
                                            % *(_DWORD *)(*((_QWORD *)this + 1) + 28LL);
  *(_DWORD *)(*((_QWORD *)this + 1) + 20LL) = v11;
  v5 = *((_QWORD *)this + 1);
  v6 = v14;
LABEL_4:
  *(_DWORD *)(v5 + 36) = v6;
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0x35uLL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x395,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
             v7);
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v9 = *((_QWORD *)this + 1);
    v10 = *(_DWORD *)this;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v15 = v10;
    v17 = &v15;
    v20 = &v12;
    v23 = &v13;
    v26 = &v11;
    v29 = &v14;
    v32 = v9 + 24;
    v35 = v9 + 20;
    v38 = v9 + 36;
    v18 = 4;
    v21 = 4;
    v24 = 4;
    v27 = 4;
    v30 = 4;
    v33 = 4;
    v36 = 4;
    v39 = 4;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180169AEA,
      (LPCGUID)0x10000,
      (LPCGUID)v7,
      0xAu,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
