/*
 * XREFs of NtfsTelemetryCompression @ 0x1C0106C18
 * Callers:
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x1C0019E90 (RtlStringCbCopyNW.c)
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0019FE8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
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
  NTSTATUS v17; // [rsp+30h] [rbp-108h]
  wchar_t *pwsz; // [rsp+38h] [rbp-100h]
  int v19; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-B8h]
  int v24; // [rsp+88h] [rbp-B0h]
  int v25; // [rsp+8Ch] [rbp-ACh]
  int *v26; // [rsp+90h] [rbp-A8h]
  int v27; // [rsp+98h] [rbp-A0h]
  int v28; // [rsp+9Ch] [rbp-9Ch]
  __int64 v29; // [rsp+A0h] [rbp-98h]
  int v30; // [rsp+A8h] [rbp-90h]
  int v31; // [rsp+ACh] [rbp-8Ch]
  __int64 v32; // [rsp+B0h] [rbp-88h]
  int v33; // [rsp+B8h] [rbp-80h]
  int v34; // [rsp+BCh] [rbp-7Ch]
  _BYTE v35[16]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 *v36; // [rsp+D0h] [rbp-68h]
  int v37; // [rsp+D8h] [rbp-60h]
  int v38; // [rsp+DCh] [rbp-5Ch]
  __int64 *v39; // [rsp+E0h] [rbp-58h]
  int v40; // [rsp+E8h] [rbp-50h]
  int v41; // [rsp+ECh] [rbp-4Ch]

  v8 = 0;
  pwsz = 0LL;
  v17 = 0;
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8832) > qword_1C007F608 )
  {
    *(_QWORD *)(a1 + 8832) = MEMORY[0xFFFFF78000000014];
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
      if ( v17 >= 0 && dword_1C007E020 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL) )
      {
        v19 = *(_DWORD *)(a1 + 8664);
        v20 = a3;
        v21 = a4;
        v23 = a1 + 7888;
        v24 = 16;
        v25 = 0;
        v26 = &v19;
        v27 = 4;
        v28 = 0;
        v29 = a1 + 8640;
        v30 = 16;
        v31 = 0;
        v32 = a1 + 8656;
        v33 = 8;
        v34 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, (LPCWSTR)pwsz);
        v36 = &v20;
        v37 = v14;
        v38 = 0;
        v39 = &v21;
        v40 = v14;
        v41 = 0;
        TlgWrite((TraceLoggingHProvider)&dword_1C007E020, &unk_1C005A4C3, v15, v16, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pwsz )
        ExFreePoolWithTag(pwsz, 0);
    }
  }
}
