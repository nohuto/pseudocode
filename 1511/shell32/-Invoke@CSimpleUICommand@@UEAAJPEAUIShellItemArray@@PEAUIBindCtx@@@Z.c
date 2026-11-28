/*
 * XREFs of ?Invoke@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180266C80
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180271270 (-Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleUICommand::Invoke(CSimpleUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(_QWORD, _QWORD, struct IShellItemArray *, struct IBindCtx *); // rdi
  __int64 v5; // rdi

  v3 = *((_QWORD *)this + 4);
  v4 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItemArray *, struct IBindCtx *))(v3 + 32);
  if ( v4 )
    return v4(*((_QWORD *)this + 1), *((_QWORD *)this - 1), a2, a3);
  v5 = *((_QWORD *)this + 1);
  if ( !v5 )
    v5 = *((_QWORD *)this - 1);
  return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, struct IBindCtx *))(v3 + 24))(v5, a2, a3);
}
