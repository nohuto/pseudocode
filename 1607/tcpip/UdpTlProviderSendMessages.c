/*
 * XREFs of UdpTlProviderSendMessages @ 0x1C0014850
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 */

__int64 __fastcall UdpTlProviderSendMessages(PKSPIN_LOCK SpinLock, __int64 a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int LockArray_high; // r12d
  struct _KMUTANT *v5; // r13
  BOOLEAN v6; // r15
  _LIST_ENTRY *Context; // rbx
  NTSTATUS v8; // edi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-38h]

  Parameter[0] = SpinLock;
  Parameter[1] = a2;
  CurrentIrql = KeGetCurrentIrql();
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (struct _KMUTANT *)InetNscb;
  if ( CurrentIrql < 2u )
  {
    v6 = 1;
LABEL_3:
    Context = 0LL;
    goto LABEL_4;
  }
  v6 = 0;
  if ( (*((_DWORD *)InetNscb + 15) & 1) != 0 )
    goto LABEL_3;
  v10 = *((_DWORD *)InetNscb + 4 * LockArray_high + 18);
  if ( (v10 & 1) != 0 )
    goto LABEL_3;
  *((_DWORD *)InetNscb + 4 * LockArray_high + 18) = v10 | 1;
  Context = (&v5[1].Header.WaitListHead.Flink)[2 * LockArray_high];
LABEL_4:
  while ( 1 )
  {
    v8 = KeExpandKernelStackAndCalloutEx(UdpTlProviderSendMessagesCalloutRoutine, Parameter, 0x4800uLL, v6, Context);
    if ( v8 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_11;
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      v12 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock];
      if ( (v12 & 1) != 0 )
      {
        KeReleaseMutex(v5, 0);
        return UdpSendMessages(SpinLock);
      }
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v5[1].Header.Lock];
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) = v12 | 1;
    }
    else
    {
      v11 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v11 & 1) != 0 )
        return UdpSendMessages(SpinLock);
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v11 | 1;
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * LockArray_high];
    }
  }
  if ( !Context )
    goto LABEL_6;
LABEL_11:
  if ( CurrentIrql < 2u )
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v5, 0);
  }
  else
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_6:
  if ( v8 >= 0 )
    return v14;
  return UdpSendMessages(SpinLock);
}
