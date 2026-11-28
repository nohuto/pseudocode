/*
 * XREFs of ?_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC298
 * Callers:
 *     ?GetEvent@LegacyInterruptSource@@UEAAJHPEAPEAX@Z @ 0x1802EA8B0 (-GetEvent@LegacyInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC24C (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1802EC3D0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?v_CreateEvent@LegacyInterruptSource@@MEAAXPEBG@Z @ 0x1802EC570 (-v_CreateEvent@LegacyInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::_SetAttempt(_DWORD *a1, int a2)
{
  __int64 result; // rax

  a1[4] = a2;
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 104LL))(a1);
  return result;
}
