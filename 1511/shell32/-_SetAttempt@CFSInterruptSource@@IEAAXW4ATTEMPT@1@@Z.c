/*
 * XREFs of ?_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x18016598C
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801008C0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?GetEvent@CFSInterruptSource@@UEAAJHPEAPEAX@Z @ 0x180104710 (-GetEvent@CFSInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z @ 0x180287AD0 (-v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSInterruptSource::_SetAttempt(_DWORD *a1, int a2)
{
  __int64 result; // rax

  a1[4] = a2;
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 104LL))(a1);
  return result;
}
