/*
 * XREFs of sub_1C00398C0 @ 0x1C00398C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0041CD4 @ 0x1C0041CD4 (sub_1C0041CD4.c)
 */

void __fastcall sub_1C00398C0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        int *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // rbp
  __int64 v7; // rsi
  ULONG_PTR v8; // rdi
  char v9; // r15
  _IRP *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // r9

  sub_1C0014520((ULONG_PTR)Context, *Context, 0x6B774348u);
  v6 = *((_QWORD *)Context + 2);
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(_QWORD *)(v7 + 64);
  sub_1C0014520(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = *((_BYTE *)Context + 32);
  sub_1C0014520(v8, *(_DWORD *)v8, 0x4F444648u);
  v10 = (_IRP *)*((_QWORD *)Context + 3);
  ExFreePoolWithTag(Context, 0x70627375u);
  v11 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1665876311;
    *(_QWORD *)(v12 + 8) = v6;
    *(_QWORD *)(v12 + 16) = IoStatus->Status;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  *(_QWORD *)(v8 + 1832) = 0LL;
  *(_DWORD *)(v8 + 1864) = 1;
  if ( IoStatus->Status )
  {
    *(_DWORD *)(v8 + 1676) &= ~8u;
    if ( IoStatus->Status == -1073741536 )
    {
      v15 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 827015511;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
    }
    else
    {
      v17 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 843792727;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
    }
  }
  else
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 810238295;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    *(_DWORD *)(v8 + 1676) |= 8u;
    if ( PoGetSystemWake(v10) )
      *(_DWORD *)(v8 + 1676) |= 0x10u;
  }
  KeSetEvent((PRKEVENT)(v8 + 1840), 0, 0);
  sub_1C0018A80(v7, (_BYTE *)v6, 1);
  if ( v9 )
    sub_1C0041CD4((PVOID)(v8 + 6136));
}
