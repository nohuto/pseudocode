/*
 * XREFs of PdcPortOpen @ 0x180197FA0
 * Callers:
 *     PdcNotificationClientRegister @ 0x180197E8C (PdcNotificationClientRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     PdcpAlpcReleaseResources @ 0x1805818B4 (PdcpAlpcReleaseResources.c)
 */

__int64 __fastcall PdcPortOpen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *Heap; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rax
  HANDLE *v13; // rsi
  NTSTATUS v14; // eax
  NTSTATUS v15; // ebx
  ULONG_PTR BufferLength; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  _PORT_MESSAGE ConnectionMessage; // [rsp+88h] [rbp-80h] BYREF
  int v20; // [rsp+B0h] [rbp-58h]
  __int64 v21; // [rsp+B8h] [rbp-50h]
  _QWORD *v22; // [rsp+C0h] [rbp-48h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+388h] [rbp+280h] BYREF

  *a8 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
  v11 = Heap;
  if ( !Heap )
    return (unsigned int)-1073741801;
  memset_0(Heap, 0, 0x50uLL);
  v12 = *a4;
  v11[8] = *a4;
  if ( !v12 )
  {
    v15 = -1073741583;
    goto LABEL_11;
  }
  *(_DWORD *)v11 = 1348691024;
  v11[7] = a3;
  *((_DWORD *)v11 + 18) = 1950565456;
  *((_DWORD *)v11 + 11) = 1;
  v11[2] = 0LL;
  v11[3] = 0LL;
  InitializeSRWLock((PSRWLOCK)v11 + 2);
  RtlInitUnicodeString(&DestinationString, L"\\PdcPort");
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.MaxPoolUsage = 0x20000LL;
  PortAttributes.Flags = 0x20000;
  PortAttributes.MaxMessageLength = 768LL;
  memset_0(&ConnectionMessage, 0, 0x300uLL);
  BufferLength = 768LL;
  v13 = (HANDLE *)(v11 + 1);
  v20 = 0;
  v21 = 34LL;
  v22 = v11 + 9;
  *(_QWORD *)&ConnectionMessage.u1.s1.DataLength = 50332376LL;
  ConnectionMessage.8 = 0uLL;
  v14 = ZwAlpcConnectPort(
          (PHANDLE)v11 + 1,
          &DestinationString,
          0LL,
          &PortAttributes,
          0xA0000u,
          0LL,
          &ConnectionMessage,
          &BufferLength,
          0LL,
          0LL,
          0LL);
  v15 = v14;
  if ( v14 == -1073741759 )
  {
    v15 = *(_DWORD *)v13;
    *v13 = 0LL;
  }
  else
  {
    if ( v14 < 0 )
      goto LABEL_11;
    if ( v11[8] )
    {
      v15 = TpAllocAlpcCompletion((PTP_ALPC *)v11 + 4, *v13, PdcpAlpcCallback, v11, 0LL);
      if ( v15 < 0 )
        goto LABEL_11;
    }
    *a8 = v11;
    v15 = 0;
  }
  if ( v15 < 0 )
LABEL_11:
    PdcpAlpcReleaseResources(v11);
  return (unsigned int)v15;
}
