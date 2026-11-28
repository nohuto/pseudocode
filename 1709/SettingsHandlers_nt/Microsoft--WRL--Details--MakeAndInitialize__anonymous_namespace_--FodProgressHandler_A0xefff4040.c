/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800804CC
 * Callers:
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x18008165C (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::FodProgressHandler::FodProgressHandler @ 0x180080680 (_anonymous_namespace_--FodProgressHandler--FodProgressHandler.c)
 *     _anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize @ 0x18008158C (_anonymous_namespace_--FodProgressHandler--RuntimeClassInitialize.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_(
        __int64 *a1)
{
  void *v2; // rax
  int v3; // edi
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = anonymous_namespace_::FodProgressHandler::FodProgressHandler(v2);
    v3 = anonymous_namespace_::FodProgressHandler::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
