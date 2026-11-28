/*
 * XREFs of _lambda_0421a643607be5b85092000cb9cef85d_::_lambda_invoker_cdecl_ @ 0x1800AD2F0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x1800AD0B4 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall lambda_0421a643607be5b85092000cb9cef85d_::_lambda_invoker_cdecl_(__int64 a1)
{
  const CHAR *v1; // rdx
  __int64 v2; // r9
  int v3; // r11d
  const char *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  const WCHAR *v7; // rdx
  ULONGLONG v8; // r11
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
  const char *v22; // [rsp+A0h] [rbp+27h]
  int v23; // [rsp+A8h] [rbp+2Fh]
  int v24; // [rsp+ACh] [rbp+33h]
  _BYTE v25[16]; // [rsp+B0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1805EE110 > 5 )
  {
    v1 = *(const CHAR **)(a1 + 48);
    v9 = *(_DWORD *)(a1 + 4);
    v17 = &v9;
    v18 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, v1);
    v21 = 4LL;
    v20 = v2 + 56;
    v4 = &byte_18054E737;
    v5 = *(_QWORD *)(v2 + 40);
    LODWORD(v6) = v3;
    if ( v5 )
    {
      v4 = *(const char **)(v2 + 40);
      v6 = -1LL;
      do
        ++v6;
      while ( *(_BYTE *)(v5 + v6) != (_BYTE)v3 );
    }
    v22 = v4;
    v7 = *(const WCHAR **)(v2 + 16);
    v23 = v6 + 1;
    v24 = v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v7);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1805EE118;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805637D0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = v8;
    v12 = *(unsigned __int16 *)off_1805EE118;
    v14 = &unk_1805637DB;
    v13 = 2;
    v15 = 57;
    v16 = 1;
    EtwEventWriteTransfer(qword_1805EE130, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
