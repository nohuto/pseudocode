/*
 * XREFs of ?IsScreenReaderEnabled@CDefView@@CA_NXZ @ 0x1802ACE74
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1802A929C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

char CDefView::IsScreenReaderEnabled(void)
{
  char v0; // bl
  HANDLE v1; // rax
  HANDLE v2; // rcx
  HANDLE v3; // rdi
  BOOL pvParam; // [rsp+20h] [rbp-20h] BYREF
  void **v6; // [rsp+28h] [rbp-18h] BYREF
  HANDLE v7; // [rsp+30h] [rbp-10h]

  v0 = 0;
  pvParam = 0;
  SystemParametersInfoW(0x46u, 0, &pvParam, 0);
  if ( pvParam )
    return 1;
  v7 = 0LL;
  v6 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v1 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v2 = v7;
  v3 = v1;
  if ( v1 != v7 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v6);
    v2 = v3;
    v7 = v3;
  }
  v6 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  pvParam = v2 != 0LL;
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v6);
  if ( pvParam )
    return 1;
  return v0;
}
