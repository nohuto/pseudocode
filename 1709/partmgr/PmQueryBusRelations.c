/*
 * XREFs of PmQueryBusRelations @ 0x1C0007780
 * Callers:
 *     PmPnp @ 0x1C001BB70 (PmPnp.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027A4 (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmQueryBusRelations(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  KIRQL v5; // al
  int v6; // edx
  KIRQL v7; // r14
  int v8; // r14d
  unsigned int *v10; // rdi
  unsigned int i; // esi
  _DWORD *v12; // rcx
  __int64 v13; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 120));
  v6 = *(_DWORD *)(v2 + 504);
  v7 = v5;
  if ( (v6 & 2) == 0 )
    *(_DWORD *)(v2 + 504) = v6 | 0x402;
  PmWakeupNotificationWorkItem(v2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 120), v7);
  KeWaitForSingleObject((PVOID)(v2 + 824), Executive, 0, 0, 0LL);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  v8 = *(_DWORD *)(a2 + 48);
  if ( v8 >= 0 )
  {
    v10 = *(unsigned int **)(a2 + 56);
    if ( v10 )
    {
      for ( i = 0; i < *v10; ++i )
      {
        v12 = *(_DWORD **)&v10[2 * i + 2];
        if ( v12[18] == 70 )
        {
          v13 = v4++;
          *(_QWORD *)&v10[2 * v13 + 2] = v12;
        }
        else
        {
          ObfDereferenceObject(v12);
        }
      }
      *v10 = v4;
    }
  }
  *(_DWORD *)(a2 + 48) = v8;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v8;
}
