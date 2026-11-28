/*
 * XREFs of ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803F54A4
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803F4020 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801A2CE8 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18025B938 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x1803F236C (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::MapIndex(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v7; // r14
  char v8; // di
  int v9; // esi
  int v10; // edi
  RTL_SRWLOCK *v11; // rcx
  _BYTE v13[4]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+24h] [rbp-44h]
  unsigned int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 88, (__int64)&SRWLock);
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_81eed3dba5a23e36bc13c4bfd2426dc8_Traceguids, a2);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 1;
  v9 = 0;
  while ( v9 < v7 )
  {
    CollectionChangeArgs::CollectionChangeArgs(
      (CollectionChangeArgs *)v13,
      (const struct CollectionChangeArgs *)(*(_QWORD *)(a1 + 56) + 32LL * v9));
    if ( v14 != 1 )
    {
      if ( v14 == 2 )
      {
        if ( v15 <= a2 )
          a2 += v16;
        goto LABEL_16;
      }
      if ( v14 == 3 )
      {
        if ( v15 > a2 )
          goto LABEL_16;
        if ( v16 + v15 - 1 < a2 )
        {
          a2 -= v16;
          goto LABEL_16;
        }
LABEL_10:
        v8 = 0;
        goto LABEL_16;
      }
      if ( v14 != 4 )
        goto LABEL_10;
    }
LABEL_16:
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v13);
    ++v9;
    if ( !v8 )
      break;
  }
  v10 = -(v8 != 0);
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_81eed3dba5a23e36bc13c4bfd2426dc8_Traceguids, a2);
  v11 = SRWLock;
  *a4 = a2;
  if ( v11 )
    ReleaseSRWLockShared(v11);
  return (unsigned int)(v10 + 2);
}
