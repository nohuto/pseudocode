/*
 * XREFs of IppProtocolRouteRundown @ 0x1C016B76C
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00B55A0 (McGenControlCallbackV2.c)
 * Callees:
 *     IppGetNextCompartment @ 0x1C00045E4 (IppGetNextCompartment.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C016A280 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqqbqqbqqqxxxq @ 0x1C016CF7C (McTemplateK0qqqbqqbqqqxxxq.c)
 */

volatile signed __int32 *__fastcall IppProtocolRouteRundown(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int64 v2; // r14
  int i; // edx
  volatile signed __int32 v4; // r12d
  int v5; // r13d
  __int64 v6; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v8; // rdi
  int v9; // [rsp+30h] [rbp-E8h]
  __int64 v10; // [rsp+48h] [rbp-D0h]
  __int64 v11; // [rsp+50h] [rbp-C8h]
  __int64 v12; // [rsp+58h] [rbp-C0h]
  KIRQL v13[4]; // [rsp+98h] [rbp-80h] BYREF
  int v14; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v15; // [rsp+A0h] [rbp-78h] BYREF
  int v16; // [rsp+A4h] [rbp-74h] BYREF
  int v17; // [rsp+A8h] [rbp-70h] BYREF
  unsigned int v18; // [rsp+ACh] [rbp-6Ch] BYREF
  __int64 v19; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-60h]
  _QWORD v21[3]; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v22[128]; // [rsp+D8h] [rbp-40h] BYREF
  _BYTE v23[128]; // [rsp+158h] [rbp+40h] BYREF

  v1 = 0LL;
  v20 = a1;
  v16 = 0;
  v17 = 0;
  v15 = 0;
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  for ( i = 0; ; i = v4 )
  {
    result = IppGetNextCompartment(a1, i, 0LL);
    v8 = result;
    if ( !result )
      break;
    v4 = *result;
    v14 = 1;
    memset(v21, 0, sizeof(v21));
    RtlAcquireScalableReadLock((PKSPIN_LOCK)result + 24, &v18, v13);
    do
    {
      LOWORD(v9) = v1;
      v5 = PtEnumOverTable(*((_QWORD *)v8 + 64), 0LL, 0LL, v21, v1, v9, &v14, &v19, v10, v11, v12);
      if ( v14 == (_DWORD)v1 )
        break;
      v6 = v19;
      if ( v19 )
      {
        do
        {
          v1 = *(_QWORD *)(v6 + 8) - 8LL;
          if ( PtGetData(v6) == v1 )
            v1 = 0LL;
          IppGetAddressesFromRoute(v6, &v17, (__int64)v23, &v15, (__int64)v22, &v16);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x8000000) != 0 )
            McTemplateK0qqqbqqbqqqxxxq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_DWORD *)(v6 + 104),
              *(_DWORD *)(v6 + 100),
              *(_DWORD *)(*(_QWORD *)(v6 + 48) + 8LL),
              v4,
              v17,
              (__int64)v23,
              v16,
              v15,
              (__int64)v22,
              *(_DWORD *)(v6 + 108),
              *(_DWORD *)(v6 + 116),
              *(_DWORD *)(v6 + 40),
              v2 - *(_BYTE *)(v6 + 96),
              *(_DWORD *)(v6 + 100),
              *(_DWORD *)(v6 + 104),
              *(_DWORD *)(v6 + 28));
          v6 = v1;
        }
        while ( v1 );
      }
    }
    while ( v5 != -1073741197 );
    RtlReleaseScalableReadLock((__int64)(v8 + 48), v18, v13[0]);
    IppDereferenceCompartment((PVOID)v8);
    a1 = v20;
  }
  return result;
}
