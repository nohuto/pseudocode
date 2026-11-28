/*
 * XREFs of ?Detach@CIconCache@@QEAAXXZ @ 0x18027C8D4
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800BA6A0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800BAF20 (IconCacheDestroy.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CIconCache::Detach(CIconCache *this, __int64 a2, __int64 a3)
{
  __int64 i; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdi

  for ( i = 0LL; i < 40; i += 8LL )
  {
    v5 = *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil(this, a2, a3));
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 280LL))(v5, 0LL);
  }
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6 + 280LL))(*((_QWORD *)this + 10), 0LL);
}
