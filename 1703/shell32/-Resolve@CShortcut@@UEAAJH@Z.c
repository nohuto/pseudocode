/*
 * XREFs of ?Resolve@CShortcut@@UEAAJH@Z @ 0x18048E4E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShortcut::Resolve(CShortcut *this, unsigned int a2)
{
  __int64 result; // rax

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 152LL))(
             *((_QWORD *)this + 10),
             *((_QWORD *)this + 9),
             a2);
  return result;
}
