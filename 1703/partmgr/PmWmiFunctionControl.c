/*
 * XREFs of PmWmiFunctionControl @ 0x1C001D3F0
 * Callers:
 *     <none>
 * Callees:
 *     PmWmiCounterDisable @ 0x1C001C760 (PmWmiCounterDisable.c)
 *     PmWmiCounterEnable @ 0x1C001C7C0 (PmWmiCounterEnable.c)
 */

NTSTATUS __fastcall PmWmiFunctionControl(_DEVICE_OBJECT *a1, _IRP *a2, int a3, int a4, char a5)
{
  __int64 v5; // rdi
  NTSTATUS v6; // ebx
  struct _KMUTANT **v9; // rcx

  v5 = *((_QWORD *)a1 + 8);
  v6 = 0;
  if ( a3 || *(_DWORD *)(v5 + 160) == -1 )
  {
    v6 = -1073741163;
  }
  else if ( a4 == 1 )
  {
    v9 = (struct _KMUTANT **)(v5 + 696);
    if ( a5 )
    {
      v6 = PmWmiCounterEnable(v9);
      *(_BYTE *)(v5 + 680) = v6 >= 0;
    }
    else
    {
      *(_BYTE *)(v5 + 680) = PmWmiCounterDisable((PVOID *)v9, 0, 0);
    }
  }
  return WmiCompleteRequest(a1, a2, v6, 0, 0);
}
