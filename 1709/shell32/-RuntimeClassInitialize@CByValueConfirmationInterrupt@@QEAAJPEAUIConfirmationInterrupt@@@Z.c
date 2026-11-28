/*
 * XREFs of ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x18036EEA8
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x18036C830 (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x18036E4B0 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 */

__int64 __fastcall CByValueConfirmationInterrupt::RuntimeClassInitialize(
        LPITEMIDLIST *this,
        struct IConfirmationInterrupt *a2)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v4 = CByValueOperationInterrupt::Initialize((CByValueOperationInterrupt *)this, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, IUnknown **))(*(_QWORD *)a2 + 48LL))(a2, &punk) >= 0 )
      v4 = SHGetIDListFromObject(punk, this + 15);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 64LL))(
             a2,
             (char *)this + 128);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 72LL))(
               a2,
               (char *)this + 132);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
