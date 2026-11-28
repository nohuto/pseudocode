/*
 * XREFs of ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x180489FF0
 * Callers:
 *     ?RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804894D0 (-RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180489600 (-RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x1802782AC (SHLoadLibraryFromItem.c)
 *     IsItemShared @ 0x1804DF914 (IsItemShared.c)
 */

void __fastcall CLibrariesTransfer::_UnshareLocations(CLibrariesTransfer *this, struct IShellItem *a2)
{
  __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+48h] [rbp-18h] BYREF

  if ( (unsigned int)IsItemShared(a2)
    && (int)SHLoadLibraryFromItem((__int64)a2, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v5 + 56LL))(
           v5,
           1LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v3) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 56LL))(v3, &v6) >= 0
        && v6
        && SHCoCreateInstance(
             0LL,
             &CLSID_SharingConfigurationManager,
             0LL,
             &GUID_14aa4ab8_abe3_4a07_a290_1d5dccdd2fc2,
             (void **)SecuritySet) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)SecuritySet + 40LL))(
          *(_QWORD *)SecuritySet,
          0LL,
          v3);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
