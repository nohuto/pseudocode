/*
 * XREFs of ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803C364C
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C2800 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetUIObjectOf @ 0x180112C8C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurnFolder::_CreateCDBurnBackgroundMenu(LPCITEMIDLIST *this, struct IContextMenu **a2)
{
  __int64 v4; // rdx
  int Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  Instance = CoCreateInstance(&CLSID_CDBurn, 0LL, 1u, &GUID_000214e8_0000_0000_c000_000000000046, (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = SHGetUIObjectOf(this[11], v4, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &v8);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                   *(_QWORD *)SecuritySet,
                   0LL,
                   v8,
                   0LL);
      if ( Instance >= 0 )
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IContextMenu **))SecuritySet)(
                     *(_QWORD *)SecuritySet,
                     &GUID_000214e4_0000_0000_c000_000000000046,
                     a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
