/*
 * XREFs of ??1CItemCacheCtx@CFSFolder@@QEAA@XZ @ 0x18021FF54
 * Callers:
 *     ??1CFSFolder@@MEAA@XZ @ 0x1800969FC (--1CFSFolder@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAA@XZ @ 0x1800DE160 (--1-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAA@XZ.c)
 */

void __fastcall CFSFolder::CItemCacheCtx::~CItemCacheCtx(CThreadBindCtx **this)
{
  CThreadBindCtx *v2; // r14
  CThreadBindCtx *v3; // rsi

  SafeRelease<IBindCtx>(this + 12);
  CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::~CTItemCacheCtxItemPtr<IShareEngine>((__int64)(this + 9));
  CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::~CTItemCacheCtxItemPtr<IShareEngine>((__int64)(this + 6));
  v2 = this[4];
  this[4] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(CThreadBindCtx *))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IBindCtx>(this + 3);
  v3 = this[1];
  this[1] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(CThreadBindCtx *))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IBindCtx>(this);
}
