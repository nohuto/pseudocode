/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z @ 0x180378050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180379254 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, struct IStream *a2)
{
  HRESULT Instance; // ebp
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellLink,
               0LL,
               &GUID_00000109_0000_0000_c000_000000000046,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IStream *))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 a2);
    if ( Instance >= 0 )
      (***(void (__fastcall ****)(_QWORD, GUID *, char *))SecuritySet)(
        *(_QWORD *)SecuritySet,
        &GUID_000214f9_0000_0000_c000_000000000046,
        (char *)this + 120);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
