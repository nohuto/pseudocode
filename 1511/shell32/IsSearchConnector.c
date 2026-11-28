/*
 * XREFs of IsSearchConnector @ 0x1804FEF44
 * Callers:
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x180507B64 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z.c)
 *     CreateScopeFromLibraryDescription @ 0x18050E520 (CreateScopeFromLibraryDescription.c)
 * Callees:
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x18006E02C (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsSearchConnector(struct IShellItem *a1)
{
  unsigned int v2; // esi
  BOOL v4[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( (unsigned int)IShellItem_IsContainerFile(a1)
    && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         v4) >= 0 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *, _BYTE *))(**(_QWORD **)v4 + 40LL))(
                   *(_QWORD *)v4,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v5) >= 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  }
  return v2;
}
