/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803A37C4
 * Callers:
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x1803A394C (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803C2A24 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802C2DF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

__int64 __fastcall InputDialToolInfo::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::assign((_QWORD *)(a1 + 8), (_QWORD *)(a2 + 8));
  std::wstring::assign((_QWORD *)(a1 + 40), (_QWORD *)(a2 + 40));
  return a1;
}
