/*
 * XREFs of ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180045EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CRegistryChangeListener::s_RegistryChangeCB(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  unsigned int v3; // esi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-10h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(
           &CLSID_StdGlobalInterfaceTable,
           0LL,
           1u,
           &GUID_00000146_0000_0000_c000_000000000046,
           (LPVOID *)SecuritySet) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
             *(_QWORD *)SecuritySet,
             v3,
             &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             &v4) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
          v4,
          &qword_1806194B0,
          0LL,
          0LL,
          0LL,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoUninitialize();
  }
}
