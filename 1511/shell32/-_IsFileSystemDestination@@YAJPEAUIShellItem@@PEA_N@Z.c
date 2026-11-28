/*
 * XREFs of ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18043D468
 * Callers:
 *     ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180437E10 (-IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetDefaultSaveLocationFromItem @ 0x1804FE16C (GetDefaultSaveLocationFromItem.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 */

__int64 __fastcall _IsFileSystemDestination(struct IShellItem *a1, bool *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 0x40000000LL, &v7);
  if ( v4 >= 0 )
  {
    if ( (v7 & 0x40000000) != 0 )
    {
      *a2 = 1;
    }
    else if ( (unsigned int)IsLibrary(a1) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v8);
      if ( (int)GetDefaultSaveLocationFromItem(a1, v5, &v8) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x40000000LL, &v7);
        if ( v4 >= 0 && (v7 & 0x40000000) != 0 )
          *a2 = 1;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v8);
    }
  }
  return (unsigned int)v4;
}
