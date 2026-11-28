/*
 * XREFs of ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180547F20
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180541E50 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180555FA0 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800CDA90 (DefSubclassProc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x180519D5C (-DispatchQueueItem@CTaskLock@@QEAA_NXZ.c)
 */

LRESULT __fastcall CSFToolbar::_DefWindowProc(CSFToolbar *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 < 0x2B )
    return DefSubclassProc(a2, a3, a4, lParam);
  if ( a3 <= 0x2C )
    goto LABEL_16;
  if ( a3 == 275 )
  {
    if ( (*(__int64 (__fastcall **)(char *, WPARAM))(*((_QWORD *)this - 23) + 168LL))((char *)this - 184, a4) )
      return 1LL;
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  if ( a3 == 279 || a3 == 287 )
  {
LABEL_16:
    v11 = *((_QWORD *)this + 16);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v11 + 48LL))(
        *((_QWORD *)this + 16),
        a3,
        a4,
        lParam);
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  if ( a3 != 288 )
  {
    if ( a3 == 1062 )
    {
      while ( CTaskLock::DispatchQueueItem(*((CTaskLock **)this + 18)) )
        ;
      return 1LL;
    }
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  *(_QWORD *)v13 = 0LL;
  v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
  if ( v9 && (**v9)(*((_QWORD *)this + 16), &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, WPARAM, LPARAM, BOOL *))(*(_QWORD *)v12 + 56LL))(
      v12,
      288LL,
      a4,
      lParam,
      v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return *(_QWORD *)v13;
}
