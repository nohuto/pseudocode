/*
 * XREFs of ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x1802A442C
 * Callers:
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x1802A5464 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x18029D23C (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall WUUtil::CreateUpdateSearcher(_QWORD *a1, _QWORD *a2, char a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax

  *a1 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a2 + 96LL))(*a2, a1);
  THROW_HR_IF_FAILED(v6);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 112LL))(*a1, 0LL);
  THROW_HR_IF_FAILED(v7);
  if ( a3 )
    v8 = 0xFFFFFFFFLL;
  else
    v8 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 168LL))(*a1, v8);
  THROW_HR_IF_FAILED(v9);
  if ( *a2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
  return a1;
}
