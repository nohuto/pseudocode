/*
 * XREFs of ?_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180108168
 * Callers:
 *     ?GetEvent@LegacyInterruptSource@@UEAAJHPEAPEAX@Z @ 0x180059950 (-GetEvent@LegacyInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?v_CreateEvent@LegacyInterruptSource@@MEAAXPEBG@Z @ 0x18023D050 (-v_CreateEvent@LegacyInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::_SetAttempt(_DWORD *a1, int a2)
{
  __int64 result; // rax

  a1[4] = a2;
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 104LL))(a1);
  return result;
}
