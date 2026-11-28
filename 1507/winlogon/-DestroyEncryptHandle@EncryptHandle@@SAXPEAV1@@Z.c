/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x140057014
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x14000FFF8 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x140055A20 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
}
