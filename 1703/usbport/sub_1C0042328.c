/*
 * XREFs of sub_1C0042328 @ 0x1C0042328
 * Callers:
 *     sub_1C0041CD4 @ 0x1C0041CD4 (sub_1C0041CD4.c)
 *     sub_1C0041D90 @ 0x1C0041D90 (sub_1C0041D90.c)
 * Callees:
 *     sub_1C0021010 @ 0x1C0021010 (sub_1C0021010.c)
 *     sub_1C0041DF4 @ 0x1C0041DF4 (sub_1C0041DF4.c)
 *     sub_1C00420A0 @ 0x1C00420A0 (sub_1C00420A0.c)
 *     sub_1C0042210 @ 0x1C0042210 (sub_1C0042210.c)
 */

char __fastcall sub_1C0042328(unsigned int *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  unsigned int v5; // r12d
  int v8; // eax
  int v9; // edi

  v3 = *((_QWORD *)Context + 117);
  v5 = Context[236];
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      v8 = sub_1C0042210((__int64)Context);
      v9 = v8;
      if ( v8 == 1000 )
      {
        *((_BYTE *)Context + 848) = 0;
        return v8;
      }
    }
    else
    {
      v9 = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, *a3);
    if ( !sub_1C00420A0((__int64)Context, v9) )
      goto LABEL_10;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8LL * (Context[Context[214] + 213] - v5)) + 8LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = sub_1C0041DF4(Context);
    if ( a2 == 1002 )
      goto LABEL_12;
LABEL_10:
    *a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  }
  sub_1C0021010(
    *((_LIST_ENTRY **)Context + 121),
    *((PIO_WORKITEM *)Context + 123),
    (PIO_WORKITEM_ROUTINE_EX)sub_1C0041D90,
    DelayedWorkQueue,
    (_LIST_ENTRY *)Context,
    *((_BYTE *)Context + 948));
LABEL_12:
  LOBYTE(v8) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  *a3 = v8;
  return v8;
}
