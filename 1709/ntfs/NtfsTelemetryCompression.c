/*
 * XREFs of NtfsTelemetryCompression @ 0x1C0116270
 * Callers:
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     RtlStringCbCopyNW @ 0x1C001D63C (RtlStringCbCopyNW.c)
 *     _TlgCreateWsz @ 0x1C001DF48 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompression(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v8; // r10d
  unsigned __int16 v9; // ax
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edi
  __int64 v13; // rcx
  _WORD *v14; // rdx
  size_t v15; // rbx
  int v16; // r10d
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  NTSTATUS v19; // [rsp+30h] [rbp-F8h]
  wchar_t *pwsz; // [rsp+38h] [rbp-F0h]
  int v21; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+80h] [rbp-A8h]
  int v26; // [rsp+88h] [rbp-A0h]
  int v27; // [rsp+8Ch] [rbp-9Ch]
  int *v28; // [rsp+90h] [rbp-98h]
  int v29; // [rsp+98h] [rbp-90h]
  int v30; // [rsp+9Ch] [rbp-8Ch]
  __int64 v31; // [rsp+A0h] [rbp-88h]
  int v32; // [rsp+A8h] [rbp-80h]
  int v33; // [rsp+ACh] [rbp-7Ch]
  __int64 v34; // [rsp+B0h] [rbp-78h]
  int v35; // [rsp+B8h] [rbp-70h]
  int v36; // [rsp+BCh] [rbp-6Ch]
  _BYTE v37[16]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 *v38; // [rsp+D0h] [rbp-58h]
  int v39; // [rsp+D8h] [rbp-50h]
  int v40; // [rsp+DCh] [rbp-4Ch]
  __int64 *v41; // [rsp+E0h] [rbp-48h]
  int v42; // [rsp+E8h] [rbp-40h]
  int v43; // [rsp+ECh] [rbp-3Ch]

  v8 = 0;
  pwsz = 0LL;
  v19 = 0;
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8768) > qword_1C0084648 )
  {
    *(_QWORD *)(a1 + 8768) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( *a2 >= 2u )
    {
      v10 = v9;
      v11 = v9 >> 1;
      v12 = v11 - 1;
      if ( (int)(v11 - 1) >= 0 )
      {
        v13 = v11 - 1LL;
        v14 = (_WORD *)(*((_QWORD *)a2 + 1) + 2 * v13);
        while ( *v14 != 46 )
        {
          --v12;
          --v14;
          if ( --v13 < 0 )
            goto LABEL_10;
        }
        v8 = v10 - 2 * v12;
      }
LABEL_10:
      if ( v12 >= 0 && v8 > 0 )
      {
        v15 = v8;
        pwsz = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, 0x3066744Eu);
        v19 = RtlStringCbCopyNW(pwsz, v15, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v12), v15 - 2);
      }
      if ( v19 >= 0 && dword_1C0083090 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL) )
      {
        v21 = *(_DWORD *)(a1 + 8600);
        v22 = a3;
        v23 = a4;
        v25 = a1 + 7824;
        v26 = 16;
        v27 = 0;
        v28 = &v21;
        v29 = 4;
        v30 = 0;
        v31 = a1 + 8576;
        v32 = 16;
        v33 = 0;
        v34 = a1 + 8592;
        v35 = 8;
        v36 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, (LPCWSTR)pwsz);
        v38 = &v22;
        v39 = v16;
        v40 = 0;
        v41 = &v23;
        v42 = v16;
        v43 = 0;
        TlgWrite((TraceLoggingHProvider)&dword_1C0083090, &unk_1C005EC1B, v17, v18, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pwsz )
        ExFreePoolWithTag(pwsz, 0);
    }
  }
}
