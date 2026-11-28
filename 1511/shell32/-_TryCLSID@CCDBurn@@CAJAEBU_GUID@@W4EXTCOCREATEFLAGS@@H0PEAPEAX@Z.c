/*
 * XREFs of ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x180238B8C
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x180232284 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180238C84 (-_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_TryCLSID(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int Instance; // esi
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  Instance = SHExtCoCreateInstance(a1, 0LL, 23LL, 2, (__int64)&GUID_2271dcca_74fc_4414_8fb7_c56b05ace2d7, (__int64)&v7);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( Instance >= 0 )
    {
      if ( v8 )
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7)(
                     v7,
                     &GUID_c02ea696_86cc_491e_9b23_74394a0444a8,
                     a5);
      else
        Instance = -2147467263;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
