/*
 * XREFs of ?get_ShowCommand@CShortcut@@UEAAJPEAH@Z @ 0x180491200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShortcut::get_ShowCommand(CShortcut *this, int *a2)
{
  __int64 result; // rax

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
    return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 112LL))(*((_QWORD *)this + 10), a2);
  return result;
}
