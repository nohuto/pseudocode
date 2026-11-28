/*
 * XREFs of NtfsTelemetryHardLink @ 0x1C0108128
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x1C0019E90 (RtlStringCbCopyNW.c)
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0019FE8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  int v5; // ebx
  bool v6; // r14
  unsigned __int16 v7; // ax
  int v8; // edi
  __int64 v9; // rcx
  _WORD *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  UINT32 cData; // r10d
  _DWORD v14[4]; // [rsp+30h] [rbp-E8h] BYREF
  int v15; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+70h] [rbp-A8h]
  int v18; // [rsp+78h] [rbp-A0h]
  int v19; // [rsp+7Ch] [rbp-9Ch]
  int *v20; // [rsp+80h] [rbp-98h]
  int v21; // [rsp+88h] [rbp-90h]
  int v22; // [rsp+8Ch] [rbp-8Ch]
  __int64 v23; // [rsp+90h] [rbp-88h]
  int v24; // [rsp+98h] [rbp-80h]
  int v25; // [rsp+9Ch] [rbp-7Ch]
  __int64 v26; // [rsp+A0h] [rbp-78h]
  int v27; // [rsp+A8h] [rbp-70h]
  int v28; // [rsp+ACh] [rbp-6Ch]
  _BYTE v29[16]; // [rsp+B0h] [rbp-68h] BYREF
  _DWORD *v30; // [rsp+C0h] [rbp-58h]
  int v31; // [rsp+C8h] [rbp-50h]
  int v32; // [rsp+CCh] [rbp-4Ch]

  v5 = 0;
  memset(&v14[1], 0, 12);
  v6 = 0;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 8684), 1u);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8824) > qword_1C007F608 )
  {
    *(_QWORD *)(a1 + 8824) = MEMORY[0xFFFFF78000000014];
    v7 = *a2;
    if ( *a2 >= 2u )
    {
      v8 = (v7 >> 1) - 1;
      if ( v8 >= 0 )
      {
        v9 = v8;
        v10 = (_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v8);
        while ( *v10 != 46 )
        {
          --v8;
          --v10;
          if ( --v9 < 0 )
            goto LABEL_10;
        }
        v5 = v7 - 2 * v8;
      }
LABEL_10:
      if ( a3 )
        v6 = IoGetSilo(a3) != 0;
      if ( v8 >= 0 && v5 > 0 )
      {
        *(_QWORD *)&v14[2] = ExAllocatePoolWithTag((POOL_TYPE)528, v5, 0x3066744Eu);
        v14[1] = RtlStringCbCopyNW(
                   *(NTSTRSAFE_PWSTR *)&v14[2],
                   v5,
                   (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v8),
                   v5 - 2LL);
      }
      if ( v14[1] >= 0
        && dword_1C007E020 > 4u
        && TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL) )
      {
        v15 = *(_DWORD *)(a1 + 8664);
        LOBYTE(v14[0]) = v6;
        v17 = a1 + 7888;
        v18 = 16;
        v19 = 0;
        v20 = &v15;
        v21 = 4;
        v22 = 0;
        v23 = a1 + 8640;
        v24 = 16;
        v25 = 0;
        v26 = a1 + 8656;
        v27 = 8;
        v28 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, *(LPCWSTR *)&v14[2]);
        v30 = v14;
        v31 = 1;
        v32 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&dword_1C007E020,
          &unk_1C005A53D,
          v11,
          v12,
          cData,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *(_QWORD *)&v14[2] )
        ExFreePoolWithTag(*(PVOID *)&v14[2], 0);
    }
  }
}
