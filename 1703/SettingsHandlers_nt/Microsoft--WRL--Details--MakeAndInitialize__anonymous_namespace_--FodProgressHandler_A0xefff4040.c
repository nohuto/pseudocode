/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x180081484
 * Callers:
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x180082770 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::FodProgressHandler::FodProgressHandler @ 0x180081704 (_anonymous_namespace_--FodProgressHandler--FodProgressHandler.c)
 *     _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x1800826AC (_anonymous_namespace_--FodProgressHandler--RuntimeClassInitialize.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_(
        __int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = anonymous_namespace_::FodProgressHandler::FodProgressHandler(v3);
    v4 = anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize(v2);
    if ( v4 >= 0 )
    {
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      *a1 = v2;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
