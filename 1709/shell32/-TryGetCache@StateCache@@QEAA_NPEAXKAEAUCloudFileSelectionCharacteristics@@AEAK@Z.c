/*
 * XREFs of ?TryGetCache@StateCache@@QEAA_NPEAXKAEAUCloudFileSelectionCharacteristics@@AEAK@Z @ 0x180378A48
 * Callers:
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x180376F94 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 * Callees:
 *     <none>
 */

char __fastcall StateCache::TryGetCache(
        RTL_SRWLOCK *this,
        PVOID a2,
        int a3,
        struct CloudFileSelectionCharacteristics *a4,
        unsigned int *a5)
{
  RTL_SRWLOCK *v5; // rsi
  char v10; // bl

  v5 = this + 4;
  AcquireSRWLockShared(this + 4);
  *a5 = (unsigned int)this[2].Ptr;
  if ( GetTickCount() - LODWORD(this[3].Ptr) < 0xEA60 && a2 == this[1].Ptr && a3 == LODWORD(this[2].Ptr) )
  {
    v10 = 1;
    *(_WORD *)a4 = WORD2(this[2].Ptr);
    *((_BYTE *)a4 + 2) = BYTE6(this[2].Ptr);
  }
  else
  {
    v10 = 0;
  }
  if ( v5 )
    ReleaseSRWLockShared(v5);
  return v10;
}
