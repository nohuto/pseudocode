/*
 * XREFs of ??_ECJsonSerializer@@EEAAPEAXI@Z @ 0x1803211E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CJsonSerializer *__fastcall CJsonSerializer::`vector deleting destructor'(CJsonSerializer *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CJsonSerializer::`vftable';
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
