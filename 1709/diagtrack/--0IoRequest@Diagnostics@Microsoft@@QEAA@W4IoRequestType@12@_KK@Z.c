/*
 * XREFs of ??0IoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1800AD7EC
 * Callers:
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800AD448 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA-AV-$shared_pt.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___ @ 0x1800AD200 (std--vector_unsigned_char_std--allocator_unsigned_char___--_Resize__lambda_2b51424039c320f102fd7.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::IoRequest::IoRequest(__int64 a1, char a2, __int64 a3, unsigned int a4)
{
  _QWORD *v5; // rcx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_BYTE *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = 0;
  v5 = (_QWORD *)(a1 + 24);
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
    (__int64)v5,
    a4);
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          a1 + 80,
          1,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v6);
    __debugbreak();
  }
  memset((void *)(a1 + 48), 0, 0x20uLL);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 80);
  return a1;
}
