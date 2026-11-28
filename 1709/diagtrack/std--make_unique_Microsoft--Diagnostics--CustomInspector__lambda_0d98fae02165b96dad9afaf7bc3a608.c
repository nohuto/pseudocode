/*
 * XREFs of std::make_unique_Microsoft::Diagnostics::CustomInspector__lambda_0d98fae02165b96dad9afaf7bc3a6084__&___ptr64_void_ @ 0x1801A1618
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801A4824 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_unique_Microsoft::Diagnostics::CustomInspector__lambda_0d98fae02165b96dad9afaf7bc3a6084______ptr64_void_(
        _QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rcx
  _QWORD *v4; // rdx
  _QWORD v6[7]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD *v7; // [rsp+60h] [rbp-28h]

  v2 = operator new(0x48uLL);
  v6[0] = off_1801B44E8;
  v7 = v6;
  *v2 = &Microsoft::Diagnostics::CustomInspector::`vftable';
  v2[8] = 0LL;
  v3 = v7;
  if ( v7 )
  {
    v2[8] = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))*v7)(v7, v2 + 1);
    v3 = v7;
  }
  if ( v3 )
  {
    v4 = v6;
    LOBYTE(v4) = v3 != v6;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v3 + 32LL))(v3, v4);
  }
  *a1 = v2;
  return a1;
}
