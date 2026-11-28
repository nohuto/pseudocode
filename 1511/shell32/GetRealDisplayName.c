/*
 * XREFs of GetRealDisplayName @ 0x1804DF41C
 * Callers:
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804D0F50 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804D0FA0 (-GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x1804E1BA8 (CreateLibraryFromLocationAsync.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetRealLocation @ 0x1804FE5B8 (GetRealLocation.c)
 */

__int64 __fastcall GetRealDisplayName(__int64 a1, _QWORD *a2)
{
  int RealLocation; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  RealLocation = GetRealLocation(a1, &v5);
  if ( RealLocation >= 0 )
  {
    RealLocation = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)RealLocation;
}
