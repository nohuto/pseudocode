/*
 * XREFs of ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1802071B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000E8B6 (CoCreateInstance_0.c)
 *     CoUninitialize_0 @ 0x18000E908 (CoUninitialize_0.c)
 *     CoInitializeEx_0 @ 0x18000E914 (CoInitializeEx_0.c)
 */

void __fastcall CRegistryChangeListener::s_RegistryChangeCB(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  unsigned int v3; // esi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-10h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             v3,
             &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             &v4) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
          v4,
          &qword_18032D7C0,
          0LL,
          0LL,
          0LL,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize_0();
  }
}
