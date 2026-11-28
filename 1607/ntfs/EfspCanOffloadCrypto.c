/*
 * XREFs of EfspCanOffloadCrypto @ 0x1C00510B0
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0050A00 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C020605C (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1C0027238 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(PDEVICE_OBJECT DeviceObject, int a2, _BYTE *a3)
{
  unsigned __int64 v3; // rbp
  int v7; // ebx
  unsigned __int32 v8; // edi
  _IRP *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  _DWORD *i; // rcx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v16; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL;
  v7 = 0;
  v8 = 0;
  memset((void *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL) + 112), 0, 0x218uLL);
  if ( !a3 )
    return (unsigned __int32)-1073741811;
  *a3 = 0;
  if ( (_DWORD)qword_1C007DA20 == 2 )
    return v8;
  if ( !(_DWORD)qword_1C007DA20 )
  {
    KeInitializeEvent((PRKEVENT)(v3 + 24), SynchronizationEvent, 0);
    v9 = IoBuildDeviceIoControlRequest(
           0x455610D4u,
           DeviceObject,
           0LL,
           0,
           (PVOID)(v3 + 112),
           0x218u,
           0,
           (PKEVENT)(v3 + 24),
           (PIO_STATUS_BLOCK)(v3 + 8));
    if ( !v9 )
      return (unsigned __int32)-1073741670;
    v8 = IofCallDriver(DeviceObject, v9);
    if ( v8 == 259 )
    {
      KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
      v8 = *(_DWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    }
    if ( v8 == -1073741808 || v8 == -1073741637 )
    {
      LODWORD(qword_1C007DA20) = 2;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        *(_DWORD *)v3 = v8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)(v3 + 80), L"BitLocker is not present");
        *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = 4LL;
        *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = (unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0058495, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)(v3 + 48));
      }
      return 0;
    }
    if ( (v8 & 0x80000000) != 0 )
      return v8;
    LODWORD(qword_1C007DA20) = 1;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      *(_DWORD *)v3 = v8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)(v3 + 80), L"BitLocker is present");
      *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68) = 4LL;
      *(_QWORD *)(((unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = (unsigned __int64)&v16 & 0xFFFFFFFFFFFFFFE0uLL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0058450, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)(v3 + 48));
    }
  }
  for ( i = &SupportedAlgIds; *i != a2; ++i )
  {
    if ( (unsigned __int64)++v7 >= 4 )
      return v8;
  }
  *a3 = 1;
  return v8;
}
