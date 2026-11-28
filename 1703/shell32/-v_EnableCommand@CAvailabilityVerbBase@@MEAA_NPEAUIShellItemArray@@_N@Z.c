/*
 * XREFs of ?v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180379480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B8C38 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x180378008 (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 */

char __fastcall CAvailabilityVerbBase::v_EnableCommand(CAvailabilityVerbBase *this, struct IShellItemArray *a2)
{
  char v4; // bl
  int v5; // eax
  unsigned int v6; // edi
  char v7; // si
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9) >= 0 )
  {
    v5 = v9;
    if ( v9 )
    {
      v6 = 0;
      if ( v9 >= 0x64 )
        v5 = 100;
      v9 = v5;
      if ( v5 )
      {
        while ( 1 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                 a2,
                 v6,
                 &v10) >= 0 )
          {
            v7 = *((_BYTE *)this + 120);
            if ( IShellItem_IsAvailableOnlineOnly(v10) == v7 || !v7 && IsFolderNotStreamItem(v10) )
              break;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
          if ( ++v6 >= v9 )
            return v4;
        }
        v4 = 1;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  return v4;
}
