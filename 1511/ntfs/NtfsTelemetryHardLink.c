/*
 * XREFs of NtfsTelemetryHardLink @ 0x1C00F784C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     RtlStringCbCopyNW @ 0x1C00210A0 (RtlStringCbCopyNW.c)
 *     _TlgCreateWsz @ 0x1C002136C (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2)
{
  int v4; // r8d
  unsigned __int16 v5; // ax
  int v6; // edi
  __int64 v7; // rcx
  _WORD *v8; // rdx
  size_t v9; // rbx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  NTSTATUS v12; // [rsp+30h] [rbp-B8h]
  wchar_t *pwsz; // [rsp+38h] [rbp-B0h]
  int v14; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-78h]
  int v17; // [rsp+78h] [rbp-70h]
  int v18; // [rsp+7Ch] [rbp-6Ch]
  int *v19; // [rsp+80h] [rbp-68h]
  int v20; // [rsp+88h] [rbp-60h]
  int v21; // [rsp+8Ch] [rbp-5Ch]
  __int64 v22; // [rsp+90h] [rbp-58h]
  int v23; // [rsp+98h] [rbp-50h]
  int v24; // [rsp+9Ch] [rbp-4Ch]
  __int64 v25; // [rsp+A0h] [rbp-48h]
  int v26; // [rsp+A8h] [rbp-40h]
  int v27; // [rsp+ACh] [rbp-3Ch]
  _BYTE v28[16]; // [rsp+B0h] [rbp-38h] BYREF

  v4 = 0;
  pwsz = 0LL;
  v12 = 0;
  ++*(_DWORD *)(a1 + 8536);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8616) > *((__int64 *)&xmmword_1C0074340 + 1) )
  {
    *(_QWORD *)(a1 + 8616) = MEMORY[0xFFFFF78000000014];
    v5 = *a2;
    if ( *a2 >= 2u )
    {
      v6 = (v5 >> 1) - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        v8 = (_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v6);
        while ( *v8 != 46 )
        {
          --v6;
          --v8;
          if ( --v7 < 0 )
            goto LABEL_9;
        }
        v4 = v5 - 2 * v6;
      }
LABEL_9:
      if ( v6 >= 0 && v4 > 0 )
      {
        v9 = v4;
        pwsz = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v4, 0x3066744Eu);
        v12 = RtlStringCbCopyNW(pwsz, v9, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v6), v9 - 2);
      }
      if ( v12 >= 0 && dword_1C0073040 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL) )
      {
        v14 = *(_DWORD *)(a1 + 8496);
        v16 = a1 + 7800;
        v17 = 16;
        v18 = 0;
        v19 = &v14;
        v20 = 4;
        v21 = 0;
        v22 = a1 + 8472;
        v23 = 16;
        v24 = 0;
        v25 = a1 + 8488;
        v26 = 8;
        v27 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)pwsz);
        TlgWrite((TraceLoggingHProvider)&dword_1C0073040, &unk_1C0052E47, v10, v11, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pwsz )
        ExFreePoolWithTag(pwsz, 0);
    }
  }
}
