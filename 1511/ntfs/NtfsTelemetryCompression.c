/*
 * XREFs of NtfsTelemetryCompression @ 0x1C00FA9BC
 * Callers:
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     RtlStringCbCopyNW @ 0x1C00210A0 (RtlStringCbCopyNW.c)
 *     _TlgCreateWsz @ 0x1C002136C (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompression(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v8; // r10d
  unsigned __int16 v9; // ax
  int v10; // edi
  __int64 v11; // rcx
  _WORD *v12; // rdx
  size_t v13; // rbx
  int v14; // r10d
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  NTSTATUS v17; // [rsp+30h] [rbp-F8h]
  wchar_t *pwsz; // [rsp+38h] [rbp-F0h]
  int v19; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-A8h]
  int v24; // [rsp+88h] [rbp-A0h]
  int v25; // [rsp+8Ch] [rbp-9Ch]
  int *v26; // [rsp+90h] [rbp-98h]
  int v27; // [rsp+98h] [rbp-90h]
  int v28; // [rsp+9Ch] [rbp-8Ch]
  __int64 v29; // [rsp+A0h] [rbp-88h]
  int v30; // [rsp+A8h] [rbp-80h]
  int v31; // [rsp+ACh] [rbp-7Ch]
  __int64 v32; // [rsp+B0h] [rbp-78h]
  int v33; // [rsp+B8h] [rbp-70h]
  int v34; // [rsp+BCh] [rbp-6Ch]
  _BYTE v35[16]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 *v36; // [rsp+D0h] [rbp-58h]
  int v37; // [rsp+D8h] [rbp-50h]
  int v38; // [rsp+DCh] [rbp-4Ch]
  __int64 *v39; // [rsp+E0h] [rbp-48h]
  int v40; // [rsp+E8h] [rbp-40h]
  int v41; // [rsp+ECh] [rbp-3Ch]

  v8 = 0;
  pwsz = 0LL;
  v17 = 0;
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8624) > *((__int64 *)&xmmword_1C0074340 + 1) )
  {
    *(_QWORD *)(a1 + 8624) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( *a2 >= 2u )
    {
      v10 = (v9 >> 1) - 1;
      if ( v10 >= 0 )
      {
        v11 = v10;
        v12 = (_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v10);
        while ( *v12 != 46 )
        {
          --v10;
          --v12;
          if ( --v11 < 0 )
            goto LABEL_10;
        }
        v8 = v9 - 2 * v10;
      }
LABEL_10:
      if ( v10 >= 0 && v8 > 0 )
      {
        v13 = v8;
        pwsz = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, 0x3066744Eu);
        v17 = RtlStringCbCopyNW(pwsz, v13, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v10), v13 - 2);
      }
      if ( v17 >= 0 && dword_1C0073040 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL) )
      {
        v19 = *(_DWORD *)(a1 + 8496);
        v20 = a3;
        v21 = a4;
        v23 = a1 + 7800;
        v24 = 16;
        v25 = 0;
        v26 = &v19;
        v27 = 4;
        v28 = 0;
        v29 = a1 + 8472;
        v30 = 16;
        v31 = 0;
        v32 = a1 + 8488;
        v33 = 8;
        v34 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, (LPCWSTR)pwsz);
        v36 = &v20;
        v37 = v14;
        v38 = 0;
        v39 = &v21;
        v40 = v14;
        v41 = 0;
        TlgWrite((TraceLoggingHProvider)&dword_1C0073040, &unk_1C0052DCB, v15, v16, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pwsz )
        ExFreePoolWithTag(pwsz, 0);
    }
  }
}
