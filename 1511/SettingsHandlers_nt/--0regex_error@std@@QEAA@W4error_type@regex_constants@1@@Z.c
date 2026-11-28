/*
 * XREFs of ??0regex_error@std@@QEAA@W4error_type@regex_constants@1@@Z @ 0x18000D7E4
 * Callers:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18000D9F4 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 * Callees:
 *     ?_Stringify@regex_error@std@@CAPEBDW4error_type@regex_constants@2@@Z @ 0x18000D878 (-_Stringify@regex_error@std@@CAPEBDW4error_type@regex_constants@2@@Z.c)
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x18000E434 (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

__int64 __fastcall std::regex_error::regex_error(__int64 a1, unsigned int a2)
{
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (char *)a1;
  v5 = (char *)std::regex_error::_Stringify(a2);
  exception::exception((exception *)a1, (const char *const *)&v5);
  *(_DWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = &std::length_error::`vftable';
  return a1;
}
