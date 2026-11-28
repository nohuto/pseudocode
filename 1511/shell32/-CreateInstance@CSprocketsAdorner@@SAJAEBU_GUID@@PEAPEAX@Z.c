/*
 * XREFs of ?CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800432D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSprocketsAdorner::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // esi
  _DWORD *v5; // rax
  _DWORD *v6; // rdi

  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x250, (unsigned __int64)a2);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *((_QWORD *)v5 + 6) = &pInvokeSetting;
    v5[14] = 191;
    *(_QWORD *)v5 = &CSprocketsAdorner::`vftable';
    *((_QWORD *)v5 + 20) = &CDropShadowAdorner::`vftable';
    v5[42] = 1;
    *((_QWORD *)v5 + 26) = &pInvokeSetting;
    v5[54] = 191;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(_DWORD *, const struct _GUID *, void **))v6)(v6, a1, a2);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
