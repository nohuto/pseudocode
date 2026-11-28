/*
 * XREFs of ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x18000F9E4
 * Callers:
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x18000F894 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E18C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_InitDelegate(
        CWRLExecuteCommandBase *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3)
{
  int v3; // edi

  v3 = 0;
  if ( (*((_BYTE *)this + 40) & 0x10) == 0
    || (v3 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[2].QueryInterface)(
               a2,
               *((unsigned int *)this + 14),
               a3),
        v3 >= 0) )
  {
    if ( (*((_BYTE *)this + 40) & 8) != 0 )
      v3 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[1].Release)(
             a2,
             *((_QWORD *)this + 6),
             a3);
    if ( v3 >= 0 )
    {
      if ( (*((_BYTE *)this + 40) & 2) != 0 )
        v3 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[1].QueryInterface)(
               a2,
               *((unsigned int *)this + 11),
               a3);
      if ( v3 >= 0 )
      {
        if ( *((char *)this + 40) < 0 )
          v3 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[2].Release)(
                 a2,
                 *((_QWORD *)this + 10),
                 a3);
        if ( v3 >= 0 )
        {
          if ( (*((_BYTE *)this + 40) & 4) != 0 )
            v3 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[1].AddRef)(
                   a2,
                   *((_QWORD *)this + 9),
                   a3);
          if ( v3 >= 0 && (*((_DWORD *)this + 10) & 0x100) != 0 )
            v3 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[2].AddRef)(
                   a2,
                   *((unsigned int *)this + 15),
                   a3);
        }
      }
    }
  }
  IUnknown_SetSelection(a2, *((struct IShellItemArray **)this + 13));
  return (unsigned int)v3;
}
