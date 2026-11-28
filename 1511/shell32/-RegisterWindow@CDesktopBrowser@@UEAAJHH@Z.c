/*
 * XREFs of ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180072570
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800727B4 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHCreateLocalServer @ 0x1800C8780 (SHCreateLocalServer.c)
 *     InitVariantFromIDList @ 0x1800DD420 (InitVariantFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::RegisterWindow(CDesktopBrowser *this, int a2, unsigned int a3)
{
  HRESULT Instance; // esi
  __int64 v7; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Instance = 0;
  if ( *((_DWORD *)this + 37) )
  {
    Instance = CoCreateInstance(
                 &CLSID_ShellWindows,
                 0LL,
                 5u,
                 &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 96LL))(
        *(_QWORD *)SecuritySet,
        *((unsigned int *)this + 36));
    *((_DWORD *)this + 37) = 0;
  }
  if ( !a2 && !*((_DWORD *)this + 37) )
  {
    if ( !*(_QWORD *)SecuritySet )
      Instance = SHCreateLocalServer(&CLSID_ShellWindows);
    if ( Instance >= 0 )
    {
      Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
                   *((_QWORD *)this + 13),
                   &GUID_00020400_0000_0000_c000_000000000046,
                   &v10);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, char *))(**(_QWORD **)SecuritySet + 80LL))(
                     *(_QWORD *)SecuritySet,
                     v10,
                     *((unsigned int *)this + 20),
                     a3,
                     (char *)this + 144);
        if ( Instance >= 0 )
        {
          Instance = InitVariantFromIDList(&c_idlDesktop, &pvarg);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, VARIANTARG *))(**(_QWORD **)SecuritySet + 104LL))(
                         *(_QWORD *)SecuritySet,
                         *((unsigned int *)this + 36),
                         &pvarg);
            VariantClear(&pvarg);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    *((_DWORD *)this + 37) = 1;
    *((_DWORD *)this + 38) = a3;
  }
  v7 = *(_QWORD *)SecuritySet;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)Instance;
}
