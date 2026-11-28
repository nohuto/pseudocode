/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C006EF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // bp
  struct _KMUTANT *v7; // rbx
  BOOLEAN v8; // r14
  int v9; // eax
  _LIST_ENTRY *Context; // rdi
  NTSTATUS result; // eax
  int v12; // ecx
  int v13; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+44h] [rbp-34h]
  int *v17; // [rsp+48h] [rbp-30h]
  int v18; // [rsp+50h] [rbp-28h]
  void (__fastcall *v19)(PNET_BUFFER_LIST, ULONG, char); // [rsp+58h] [rbp-20h]
  int v20; // [rsp+90h] [rbp+18h] BYREF

  Parameter[0] = a1;
  v17 = &v20;
  Parameter[1] = a2;
  v15 = a3;
  v16 = a4;
  v18 = a5;
  v19 = FlpReturnNetBufferListChain;
  v20 = 0;
  CurrentIrql = KeGetCurrentIrql();
  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(struct _KMUTANT **)(*(_QWORD *)(a1 + 32) + 752LL);
  if ( CurrentIrql < 2u )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (v7[1].Header.SignalState & 1) == 0 )
    {
      v9 = (int)(&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5];
      if ( (v9 & 1) == 0 )
      {
        LODWORD((&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5]) = v9 | 1;
        Context = (&v7[1].Header.WaitListHead.Flink)[2 * (unsigned int)v5];
        goto LABEL_5;
      }
    }
  }
  Context = 0LL;
LABEL_5:
  while ( 1 )
  {
    result = KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
               Parameter,
               0x4800uLL,
               v8,
               Context);
    if ( result != -1073741801 )
      break;
    if ( Context )
      goto LABEL_7;
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
      v13 = (int)(&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v7[1].Header.Lock];
      if ( (v13 & 1) != 0 )
        return KeReleaseMutex(v7, 0);
      Context = (&v7[1].Header.WaitListHead.Flink)[2 * (unsigned int)v7[1].Header.Lock];
      LODWORD((&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v7[1].Header.Lock]) = v13 | 1;
    }
    else
    {
      v12 = (int)(&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5];
      if ( (v12 & 1) != 0 )
        return result;
      LODWORD((&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5]) = v12 | 1;
      Context = (&v7[1].Header.WaitListHead.Flink)[2 * v5];
    }
  }
  if ( !Context )
    return result;
LABEL_7:
  if ( CurrentIrql >= 2u )
  {
    result = 2 * v5;
    LODWORD((&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5]) &= ~1u;
    return result;
  }
  LODWORD((&v7[1].Header.WaitListHead.Blink)[2 * (unsigned int)v7[1].Header.Lock]) &= ~1u;
  return KeReleaseMutex(v7, 0);
}
