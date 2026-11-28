/*
 * XREFs of PdcPortOpen @ 0x180084344
 * Callers:
 *     PdcActivationClientRegister @ 0x18008428C (PdcActivationClientRegister.c)
 * Callees:
 *     PdcpAlpcReleaseResources @ 0x180086204 (PdcpAlpcReleaseResources.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 __fastcall PdcPortOpen(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  _QWORD *Heap; // rax
  _QWORD *v10; // rdi
  HANDLE *v11; // rsi
  NTSTATUS v12; // eax
  NTSTATUS v13; // ebx
  ULONG_PTR BufferLength; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  _PORT_MESSAGE ConnectionMessage; // [rsp+88h] [rbp-80h] BYREF
  int v18; // [rsp+B0h] [rbp-58h]
  int v19; // [rsp+B8h] [rbp-50h]
  int v20; // [rsp+BCh] [rbp-4Ch]
  _QWORD *v21; // [rsp+C0h] [rbp-48h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+178h] [rbp+70h] BYREF

  *a7 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
  v10 = Heap;
  if ( !Heap )
    return (unsigned int)-1073741801;
  memset_0(Heap, 0, 0x50uLL);
  v10[8] = *a4;
  *((_DWORD *)v10 + 18) = 1950565456;
  *(_DWORD *)v10 = 1348691024;
  v10[7] = a3;
  *((_DWORD *)v10 + 11) = 1;
  v10[2] = 0LL;
  v10[3] = 0LL;
  InitializeSRWLock((PSRWLOCK)v10 + 2);
  RtlInitUnicodeString(&DestinationString, L"\\PdcPort");
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.MaxPoolUsage = 0x20000LL;
  PortAttributes.Flags = 0x20000;
  PortAttributes.MaxMessageLength = 240LL;
  memset_0(&ConnectionMessage, 0, 0xF0uLL);
  BufferLength = 240LL;
  v11 = (HANDLE *)(v10 + 1);
  v18 = 0;
  v19 = 77;
  v20 = 2;
  v21 = v10 + 9;
  *(_QWORD *)&ConnectionMessage.u1.s1.DataLength = 15728840LL;
  ConnectionMessage.8 = 0uLL;
  v12 = ZwAlpcConnectPort(
          (PHANDLE)v10 + 1,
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
  v13 = v12;
  if ( v12 == -1073741759 )
  {
    v13 = *(_DWORD *)v11;
    *v11 = 0LL;
  }
  else
  {
    if ( v12 < 0 )
      goto LABEL_9;
    if ( v10[8] )
    {
      v13 = TpAllocAlpcCompletion((PTP_ALPC *)v10 + 4, *v11, PdcpAlpcCalback, v10, 0LL);
      if ( v13 < 0 )
        goto LABEL_9;
    }
    *a7 = v10;
    v13 = 0;
  }
  if ( v13 < 0 )
LABEL_9:
    PdcpAlpcReleaseResources(v10);
  return (unsigned int)v13;
}
