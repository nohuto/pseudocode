/*
 * XREFs of ?put_Phase@CObservableItem@@UEAAJW4BindingPhase@Storage@Internal@Windows@@@Z @ 0x18036C890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItem::put_Phase(__int64 a1, unsigned int a2)
{
  bool v3; // zf
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = *(_QWORD *)(a1 + 104) == 0LL;
  *(_DWORD *)(a1 + 184) = a2;
  if ( !v3 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 104))(
           *(_QWORD *)(a1 + 104),
           &GUID_a62e9400_989f_45bd_99b5_81aa07e40f24,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, a2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return 0LL;
}
