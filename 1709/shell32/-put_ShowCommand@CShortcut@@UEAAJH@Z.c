/*
 * XREFs of ?put_ShowCommand@CShortcut@@UEAAJH@Z @ 0x180491420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShortcut::put_ShowCommand(CShortcut *this)
{
  __int64 result; // rax

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 120LL))(*((_QWORD *)this + 10));
  return result;
}
