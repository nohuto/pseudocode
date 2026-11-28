/*
 * XREFs of TcpTlConnectionSend @ 0x1C006F090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionSend(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned __int8 CurrentIrql; // si
  struct _KMUTANT *v4; // r14
  BOOLEAN v5; // bp
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v7; // ebx
  __int64 v9; // r8
  int v10; // ecx
  int v11; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h]

  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  CurrentIrql = KeGetCurrentIrql();
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = (struct _KMUTANT *)InetNscb;
  if ( CurrentIrql >= 2u )
  {
    v5 = 0;
    if ( (*((_DWORD *)InetNscb + 15) & 1) == 0 )
    {
      v9 = 2LL * (unsigned int)v2;
      v10 = *((_DWORD *)InetNscb + 4 * (unsigned int)v2 + 18);
      if ( (v10 & 1) == 0 )
        goto LABEL_17;
    }
  }
  else
  {
    v5 = 1;
  }
  Context = 0LL;
  while ( 1 )
  {
    v7 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlConnectionSendCalloutRoutine,
           Parameter,
           0x4800uLL,
           v5,
           Context);
    if ( v7 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_20;
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      v11 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock];
      if ( (v11 & 1) != 0 )
        goto LABEL_23;
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * (unsigned int)v4[1].Header.Lock];
      LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) = v11 | 1;
    }
    else
    {
      v9 = 2LL * (unsigned int)v2;
      v10 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
      if ( (v10 & 1) != 0 )
        goto LABEL_7;
LABEL_17:
      LODWORD((&v4[1].Header.WaitListHead.Blink)[v9]) = v10 | 1;
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * v2];
    }
  }
  if ( !Context )
    goto LABEL_7;
LABEL_20:
  if ( CurrentIrql >= 2u )
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) &= ~1u;
    goto LABEL_7;
  }
  LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) &= ~1u;
LABEL_23:
  KeReleaseMutex(v4, 0);
LABEL_7:
  if ( v7 >= 0 )
    return v13;
  return (unsigned int)v7;
}
