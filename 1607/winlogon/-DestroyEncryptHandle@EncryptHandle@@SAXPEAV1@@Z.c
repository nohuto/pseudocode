/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x14006A7A0
 * Callers:
 *     EasEngineUninitialize @ 0x14002879C (EasEngineUninitialize.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x14006924C (-Free@CFveAutoPtr@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
}
