/*
 * XREFs of ?IsImagePresent@CObservableItem@@UEAAJW4IMAGE_STREAM_TYPE@@@Z @ 0x180364700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItem::IsImagePresent(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v4 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v2 + 72LL))(
         v2,
         &IHID_ImageHelper,
         &GUID_8847f97c_4e08_4728_8419_60ae9c02f4f4,
         &v6) >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return v4;
}
