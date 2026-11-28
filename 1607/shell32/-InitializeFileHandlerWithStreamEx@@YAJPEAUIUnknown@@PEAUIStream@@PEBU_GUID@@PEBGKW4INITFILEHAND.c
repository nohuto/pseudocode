/*
 * XREFs of ?InitializeFileHandlerWithStreamEx@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x18047C4C4
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180502520 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 */

__int64 __fastcall InitializeFileHandlerWithStreamEx(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  result = InitializeFileHandlerWithStream(a1, a2, a3, a4, a5, a6);
  if ( (int)result >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    if ( (**a1)(a1, &GUID_072611eb_94e4_4242_9a78_a375e8d54618, &v9) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    return 0LL;
  }
  return result;
}
