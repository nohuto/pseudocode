/*
 * XREFs of ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x180419908
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180419640 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(CUIDisplayStateMachine *this)
{
  __int64 v1; // rdx
  int v2; // r8d
  int v3; // r9d

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
  {
    v2 = *((_DWORD *)this + 1);
    *((_BYTE *)this + 98) = 0;
    if ( v2 || *(_DWORD *)this <= 0xFu && (v3 = 41728, _bittest(&v3, *(_DWORD *)this)) )
    {
      if ( v2 == 2 && (unsigned int)(*(_DWORD *)this - 8) > 1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
      }
      else if ( v2 == 4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
}
