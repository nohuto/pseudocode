/*
 * XREFs of TcpTlConnectionCloseEndpoint @ 0x1C0099AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionCloseEndpoint(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // bp
  unsigned int LockArray_high; // r14d
  struct _KMUTANT *v4; // rbx
  BOOLEAN v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v10; // esi
  int v12; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-28h]

  Parameter[0] = a1;
  Parameter[1] = a2;
  CurrentIrql = KeGetCurrentIrql();
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = (struct _KMUTANT *)InetNscb;
  if ( CurrentIrql < 2u )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( (*((_DWORD *)InetNscb + 15) & 1) == 0 )
    {
      v6 = 2LL * LockArray_high;
      v7 = LockArray_high;
      v8 = *((_DWORD *)InetNscb + 4 * LockArray_high + 18);
      if ( (v8 & 1) == 0 )
        goto LABEL_4;
    }
  }
  Context = 0LL;
  while ( 1 )
  {
    v10 = KeExpandKernelStackAndCalloutEx(
            (PEXPAND_STACK_CALLOUT)TcpTlConnectionCloseEndpointCalloutRoutine,
            Parameter,
            0x4800uLL,
            v5,
            Context);
    if ( v10 != -1073741801 )
      goto LABEL_6;
    if ( Context )
      goto LABEL_7;
    if ( CurrentIrql >= 2u )
    {
      v6 = 2LL * LockArray_high;
      v7 = LockArray_high;
      v8 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v8 & 1) != 0 )
        goto LABEL_9;
LABEL_4:
      LODWORD((&v4[1].Header.WaitListHead.Blink)[v6]) = v8 | 1;
      Context = (&v4[1].Header.WaitListHead.Flink)[2 * v7];
      continue;
    }
    KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
    v12 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock];
    if ( (v12 & 1) != 0 )
      break;
    Context = (&v4[1].Header.WaitListHead.Flink)[2 * (unsigned int)v4[1].Header.Lock];
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) = v12 | 1;
  }
  KeReleaseMutex(v4, 0);
LABEL_6:
  if ( Context )
  {
LABEL_7:
    if ( CurrentIrql < 2u )
    {
      LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) &= ~1u;
      KeReleaseMutex(v4, 0);
    }
    else
    {
      LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
    }
  }
LABEL_9:
  if ( v10 >= 0 )
    return v14;
  return (unsigned int)v10;
}
