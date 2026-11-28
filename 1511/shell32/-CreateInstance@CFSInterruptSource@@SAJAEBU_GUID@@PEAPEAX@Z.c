/*
 * XREFs of ?CreateInstance@CFSInterruptSource@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180286B48
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180102448 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSInterruptSource::CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  unsigned int v5; // esi

  v3 = DirectUI::HAllocAndZero((DirectUI *)0x98);
  v4 = v3;
  if ( v3 )
  {
    v3[7] = -1LL;
    *v3 = &CFSInterruptSource::`vftable'{for `IChangeNotifySource2'};
    v3[1] = &CFSInterruptSource::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v3 + 4) = 0;
    *((_DWORD *)v3 + 24) = 1;
    v3[15] = 0LL;
    v3[16] = 0LL;
    v3[17] = 0LL;
    v3[18] = 0LL;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[11] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, void **))*v4)(v4, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, a2);
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
