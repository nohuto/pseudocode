/*
 * XREFs of IppUpdateFlPacketFilter @ 0x1C0167EC8
 * Callers:
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 *     IppAddPromiscuousReference @ 0x1C00A1D40 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00A21A8 (IppRemovePromiscuousReference.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C016628C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveAllMulticastReference @ 0x1C0167710 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTagPriority; // rax
  void *v7; // rbx
  int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // edi
  _QWORD v12[3]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+3Ch] [rbp-2Ch]
  int *v14; // [rsp+48h] [rbp-20h]
  int v15; // [rsp+50h] [rbp-18h]
  int v16; // [rsp+88h] [rbp+20h] BYREF

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  *((_QWORD *)PoolWithTagPriority + 1) = a2;
  *((_QWORD *)PoolWithTagPriority + 2) = a3;
  v9 = 0;
  if ( *(_DWORD *)(a1 + 428) )
    v9 = 32;
  v16 = v9;
  if ( *(_DWORD *)(a1 + 436) )
    v16 = v9 | 4;
  v12[1] = v7;
  v12[0] = IppFlcUpdatePacketFilterComplete;
  v12[2] = *(_QWORD *)(a1 + 104);
  v14 = &v16;
  v10 = *(_QWORD *)(a1 + 112);
  v13 = 0;
  v15 = 4;
  v11 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 24) + 16LL))(v12);
  if ( v11 != 259 )
    ExFreePoolWithTag(v7, 0);
  return v11;
}
