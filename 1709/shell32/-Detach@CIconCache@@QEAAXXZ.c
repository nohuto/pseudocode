/*
 * XREFs of ?Detach@CIconCache@@QEAAXXZ @ 0x18022FB1C
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180091404 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800917D4 (IconCacheDestroy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconCache::Detach(CIconCache *this, __int64 a2)
{
  CIconCache *v2; // rdi
  __int64 i; // rbx
  __int64 v4; // rcx

  v2 = this;
  for ( i = 0LL; i < 48; i += 8LL )
  {
    this = *(CIconCache **)(i + Global_WindowsStorage_Untyped_rgshil(this, a2));
    if ( this )
      (*(void (__fastcall **)(CIconCache *, _QWORD))(*(_QWORD *)this + 280LL))(this, 0LL);
  }
  v4 = *((_QWORD *)v2 + 10);
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 280LL))(v4, 0LL);
}
