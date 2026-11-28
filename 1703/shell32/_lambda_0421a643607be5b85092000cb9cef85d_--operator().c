/*
 * XREFs of _lambda_0421a643607be5b85092000cb9cef85d_::operator() @ 0x180091BE8
 * Callers:
 *     _lambda_0421a643607be5b85092000cb9cef85d_::_lambda_invoker_cdecl_ @ 0x180091BE0 (_lambda_0421a643607be5b85092000cb9cef85d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180091D00 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall lambda_0421a643607be5b85092000cb9cef85d_::operator()(__int64 a1, __int64 a2)
{
  int v2; // eax
  const CHAR *v3; // rdx
  __int64 v4; // r9
  const CHAR *v5; // rdx
  __int64 v6; // r9
  ULONGLONG v7; // r11
  ULONG result; // eax
  int v9; // [rsp+30h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  PVOID UserData; // [rsp+50h] [rbp-29h] BYREF
  int v12; // [rsp+58h] [rbp-21h]
  int v13; // [rsp+5Ch] [rbp-1Dh]
  void *v14; // [rsp+60h] [rbp-19h]
  int v15; // [rsp+68h] [rbp-11h]
  int v16; // [rsp+6Ch] [rbp-Dh]
  int *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  _BYTE v19[16]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  _BYTE v22[16]; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE v23[16]; // [rsp+B0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1805EB1D0 > 5 )
  {
    v2 = *(_DWORD *)(a2 + 4);
    v3 = *(const CHAR **)(a2 + 48);
    v9 = v2;
    v17 = &v9;
    v18 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, v3);
    v5 = *(const CHAR **)(v4 + 40);
    v20 = v4 + 56;
    v21 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v22, v5);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, *(LPCWSTR *)(v6 + 16));
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1805EB1D8;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805639B7 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = v7;
    v12 = *(unsigned __int16 *)off_1805EB1D8;
    v14 = &unk_1805639C2;
    v13 = 2;
    v15 = 57;
    v16 = 1;
    return EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}
