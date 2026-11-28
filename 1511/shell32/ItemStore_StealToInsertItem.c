/*
 * XREFs of ItemStore_StealToInsertItem @ 0x18050C734
 * Callers:
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048F6E4 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180490334 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CChildId_CreateInstanceEx @ 0x180151B54 (CChildId_CreateInstanceEx.c)
 */

__int64 __fastcall ItemStore_StealToInsertItem(__int64 a1, _QWORD *a2, __int64 a3, void *a4)
{
  int v5; // esi
  void *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = a4;
  v5 = CChildId_CreateInstanceEx(a2, (__int64)a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a1 + 104LL))(a1, v7, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
