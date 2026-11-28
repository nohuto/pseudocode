/*
 * XREFs of ??_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A3ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::Diagnostics::CustomInspector *__fastcall Microsoft::Diagnostics::CustomInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  char *v2; // rdi
  char *v4; // rcx
  char v5; // si

  v2 = (char *)this + 8;
  v4 = (char *)*((_QWORD *)this + 8);
  v5 = a2;
  if ( v4 )
  {
    LOBYTE(a2) = v4 != v2;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
    *((_QWORD *)v2 + 7) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  if ( (v5 & 1) != 0 )
    operator delete(this);
  return this;
}
