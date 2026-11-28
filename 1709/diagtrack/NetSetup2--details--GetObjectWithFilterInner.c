/*
 * XREFs of NetSetup2::details::GetObjectWithFilterInner @ 0x180179E38
 * Callers:
 *     ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180179718 (--$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA-AV-$Optional@VF.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18002ADE8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall NetSetup2::details::GetObjectWithFilterInner(__int64 a1, _QWORD *a2, int a3)
{
  signed int Objects; // eax
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Objects = NetSetupGetObjects(*a2, 3LL, 0LL);
  if ( Objects < 0 )
  {
    v6 = wil::verify_hresult<long>(Objects);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x634,
      (__int64)"internal\\onecorenet\\inc\\netsetupcxx.cpp",
      (const char *)v6);
    JUMPOUT(0x180179ECDLL);
  }
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  return a1;
}
