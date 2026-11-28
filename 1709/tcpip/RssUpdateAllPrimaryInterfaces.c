/*
 * XREFs of RssUpdateAllPrimaryInterfaces @ 0x1C00B7278
 * Callers:
 *     RssActivityAttachClient @ 0x1C00B71E0 (RssActivityAttachClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssUpdateAllPrimaryInterfaces(__int64 a1)
{
  USHORT v2; // r14
  unsigned __int16 v3; // bx
  KIRQL v4; // r15
  __int64 v5; // r8
  int *v6; // rdi
  int v7; // edx
  unsigned __int8 v8; // si
  char *v9; // rbp
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // [rsp+68h] [rbp+10h]
  USHORT MaximumGroupCount; // [rsp+70h] [rbp+18h]
  unsigned __int16 v15; // [rsp+78h] [rbp+20h] BYREF
  unsigned __int8 v16; // [rsp+7Ah] [rbp+22h]
  char v17; // [rsp+7Bh] [rbp+23h]

  v17 = 0;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v2 = MaximumGroupCount;
  v13 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  v3 = 0;
  v4 = v13;
  if ( MaximumGroupCount )
  {
    v5 = 1LL;
    v6 = RssGroupStartingIndex;
    do
    {
      v7 = *v6;
      v8 = 0;
      v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)*v6;
      v15 = v3;
      v10 = RssGroupStartingIndex[v3 + 1] - v7;
      if ( v10 )
      {
        do
        {
          v11 = 0LL;
          v16 = v8;
          v12 = *(_QWORD *)&v9[64 * (unsigned __int64)v8 + 24];
          if ( v12 )
            v11 = *(unsigned int *)(v12 + 124);
          (*(void (__fastcall **)(unsigned __int16 *, __int64, __int64))(*(_QWORD *)(a1 + 16) + 8LL))(&v15, v11, v5);
          ++v8;
        }
        while ( v8 < v10 );
        v2 = MaximumGroupCount;
        v5 = 1LL;
      }
      ++v3;
      ++v6;
    }
    while ( v3 < v2 );
    v4 = v13;
  }
  KeReleaseSpinLock(&RssReassignmentLock, v4);
}
