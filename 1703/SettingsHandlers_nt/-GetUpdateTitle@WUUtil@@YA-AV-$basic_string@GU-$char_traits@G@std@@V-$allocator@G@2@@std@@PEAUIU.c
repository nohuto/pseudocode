/*
 * XREFs of ?GetUpdateTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180247230
 * Callers:
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x180240088 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x180240064 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall WUUtil::GetUpdateTitle(void **a1, __int64 a2)
{
  int v3; // eax
  BSTR bstrString; // [rsp+48h] [rbp+10h] BYREF

  bstrString = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a2 + 56LL))(a2, &bstrString);
  THROW_HR_IF_FAILED(v3);
  std::wstring::wstring(a1, (void **)bstrString);
  SysFreeString(bstrString);
  return a1;
}
