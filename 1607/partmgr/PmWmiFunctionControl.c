/*
 * XREFs of PmWmiFunctionControl @ 0x1C0019780
 * Callers:
 *     <none>
 * Callees:
 *     PmWmiCounterEnable @ 0x1C0019820 (PmWmiCounterEnable.c)
 *     PmWmiCounterDisable @ 0x1C0019960 (PmWmiCounterDisable.c)
 */

NTSTATUS __fastcall PmWmiFunctionControl(_DEVICE_OBJECT *a1, _IRP *a2, int a3, int a4, char a5)
{
  __int64 v5; // rdi
  NTSTATUS v6; // ebx
  __int64 v9; // rcx

  v5 = *((_QWORD *)a1 + 8);
  v6 = 0;
  if ( a3 || *(_DWORD *)(v5 + 160) == -1 )
  {
    v6 = -1073741163;
  }
  else if ( a4 == 1 )
  {
    v9 = v5 + 456;
    if ( a5 )
    {
      v6 = PmWmiCounterEnable(v9);
      *(_BYTE *)(v5 + 440) = v6 >= 0;
    }
    else
    {
      *(_BYTE *)(v5 + 440) = PmWmiCounterDisable(v9, 0LL, 0LL);
    }
  }
  return WmiCompleteRequest(a1, a2, v6, 0, 0);
}
