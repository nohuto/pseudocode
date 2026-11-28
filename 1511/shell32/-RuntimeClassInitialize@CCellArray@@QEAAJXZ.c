/*
 * XREFs of ?RuntimeClassInitialize@CCellArray@@QEAAJXZ @ 0x1805CDBD0
 * Callers:
 *     ??$MakeAndInitialize@VCCellArray@@UICellArray@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArray@@@Z @ 0x1805CA6D4 (--$MakeAndInitialize@VCCellArray@@UICellArray@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArray@@@Z.c)
 *     ??$MakeAndInitialize@VCCellArray@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCellArray@@@Z @ 0x1805CD4BC (--$MakeAndInitialize@VCCellArray@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCellArray@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCellArray::RuntimeClassInitialize(CCellArray *this)
{
  _OWORD *v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = operator new[]((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 4) = v2;
  if ( v2 )
  {
    *v2 = xmmword_1806AF758;
    *((_DWORD *)this + 12) = 0;
    *((_DWORD *)this + 13) = 0;
    *((_OWORD *)this + 1) = 0LL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x16,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarray.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
