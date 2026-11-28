/*
 * XREFs of ??$query@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x180260CB8
 * Callers:
 *     ??$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x180245E74 (--$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Internal::Storage::Cloud::Metadata::ITypeServices>(
        _QWORD *a1,
        __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_7022a8d4_b986_41c4_9ee7_e61f9541962e, a2);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14BB,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v3);
  return a2;
}
