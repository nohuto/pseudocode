/*
 * XREFs of ?InvokeCommand@CClientExtractIcon@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803D70D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::InvokeCommand(CClientExtractIcon *this, struct _CMINVOKECOMMANDINFO *a2)
{
  IUnknown *v4; // rcx
  IUnknown *v5; // rdx
  unsigned int v6; // edi

  v4 = (IUnknown *)*((_QWORD *)this + 6);
  v5 = 0LL;
  v6 = -2147467259;
  if ( v4 )
  {
    if ( this != (CClientExtractIcon *)24 )
      v5 = (IUnknown *)((char *)this + 32);
    IUnknown_SetSite(v4, v5);
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           a2);
    IUnknown_SetSite(*((IUnknown **)this + 6), 0LL);
  }
  return v6;
}
