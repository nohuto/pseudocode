/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x140058664
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x140026FB0 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x140057070 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
}
