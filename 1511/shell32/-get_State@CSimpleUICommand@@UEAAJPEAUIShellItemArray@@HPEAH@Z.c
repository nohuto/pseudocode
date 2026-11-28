/*
 * XREFs of ?get_State@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x180267330
 * Callers:
 *     ?GetState@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026FF90 (-GetState@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleUICommand::get_State(
        CSimpleUICommand *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int *a4)
{
  unsigned int v4; // r10d
  unsigned int (__fastcall *v5)(__int64, struct IShellItemArray *, _QWORD, int *); // rsi
  __int64 v6; // rbx

  v4 = 0;
  v5 = *(unsigned int (__fastcall **)(__int64, struct IShellItemArray *, _QWORD, int *))(*((_QWORD *)this + 4) + 16LL);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 1);
    if ( !v6 )
      v6 = *((_QWORD *)this - 1);
    return v5(v6, a2, a3, a4);
  }
  else
  {
    *a4 = 0;
  }
  return v4;
}
