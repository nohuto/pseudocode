/*
 * XREFs of ?GetPromptText@CDefView@@UEAAJPEAGI@Z @ 0x180082250
 * Callers:
 *     ?GetPromptText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x180099790 (-GetPromptText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetPromptText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  IUnknown *v5; // rcx
  int v7; // esi
  void *ppvOut; // [rsp+30h] [rbp-48h] BYREF
  BOOL v10[2]; // [rsp+38h] [rbp-40h] BYREF

  v5 = (IUnknown *)*((_QWORD *)this - 6);
  if ( !v5 )
    v5 = (IUnknown *)*((_QWORD *)this + 45);
  if ( IUnknown_QueryService(v5, &IID_IShellSearchTargetServices, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**((_QWORD **)this + 67) + 24LL))(
           *((_QWORD *)this + 67),
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v10);
    if ( v7 >= 0 )
    {
      v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))v10)(
             *(_QWORD *)v10,
             &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026,
             &ppvOut);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
    }
  }
  return (unsigned int)v7;
}
