/*
 * XREFs of EnsureRealizedItem @ 0x1802FD1C8
 * Callers:
 *     ?GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180210120 (-GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1802FB3A4 (-IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     EnsureRealizedBatch @ 0x1802FD018 (EnsureRealizedBatch.c)
 *     CreateItemKeyArrayFromKeys @ 0x18050C694 (CreateItemKeyArrayFromKeys.c)
 */

__int64 __fastcall EnsureRealizedItem(struct IItemStore *a1, struct tagITEMKEY *a2, __int64 a3, __int64 a4)
{
  int v7; // esi
  __int64 v8; // rcx
  struct IItemRealizer *v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IItemRealizer **))(*(_QWORD *)a3 + 64LL))(
         a3,
         0LL,
         &GUID_93f81976_6a0d_42c3_94dd_aa258a155470,
         &v10) >= 0 )
  {
    if ( !(unsigned int)IsItemRealized(v10, a1, a2) )
    {
      v7 = CreateItemKeyArrayFromKeys(v8, a2, &v11);
      if ( v7 >= 0 )
      {
        v7 = EnsureRealizedBatch(v10, a1, v11, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    (*(void (__fastcall **)(struct IItemRealizer *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
