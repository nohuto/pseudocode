/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x1804BF680
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetDWORD(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 96), &v13);
  v6 = 0;
  *a3 = 0;
  v7 = a2 - 8;
  if ( !v7 )
  {
    *a3 = *(_DWORD *)(a1 + 112);
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = *(_DWORD *)(a1 + 116);
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = *(_DWORD *)(a1 + 120);
    goto LABEL_11;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = *(_DWORD *)(a1 + 124);
    goto LABEL_11;
  }
  if ( v10 == 1 )
  {
    v11 = *(_DWORD *)(a1 + 128);
LABEL_11:
    *a3 = v11;
    goto LABEL_13;
  }
  v6 = -2147467259;
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  return v6;
}
