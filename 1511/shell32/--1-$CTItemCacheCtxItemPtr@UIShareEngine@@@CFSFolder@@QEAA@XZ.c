/*
 * XREFs of ??1?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAA@XZ @ 0x1800DE160
 * Callers:
 *     ??1CItemCacheCtx@CFSFolder@@QEAA@XZ @ 0x18021FF54 (--1CItemCacheCtx@CFSFolder@@QEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::~CTItemCacheCtxItemPtr<IShareEngine>(
        __int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return SafeRelease<IBindCtx>((CThreadBindCtx **)a1);
}
