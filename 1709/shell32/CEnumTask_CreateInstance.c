/*
 * XREFs of CEnumTask_CreateInstance @ 0x1803DFEC0
 * Callers:
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x18028AF88 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CEnumTask@@QEAA@XZ @ 0x1803DA540 (--0CEnumTask@@QEAA@XZ.c)
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x1803DBD64 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 */

__int64 __fastcall CEnumTask_CreateInstance(struct ENUM_TASK_INIT_DATA *a1, _QWORD *a2)
{
  int v4; // edi
  CEnumTask *v5; // rax
  CEnumTask *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumTask *)operator new((DirectUI *)0xF0, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v6 = CEnumTask::CEnumTask(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = CEnumTask::Initialize(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CEnumTask *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__fastcall **)(CEnumTask *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
