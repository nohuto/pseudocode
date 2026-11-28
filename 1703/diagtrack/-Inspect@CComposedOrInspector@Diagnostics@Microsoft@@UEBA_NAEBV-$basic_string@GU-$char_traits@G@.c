/*
 * XREFs of ?Inspect@CComposedOrInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180193010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::CComposedOrInspector::Inspect(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rdi

  v2 = *(_QWORD **)(a1 + 8);
  v4 = *(_QWORD **)(a1 + 16);
  while ( v2 != v4 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 8LL))(*v2, a2) )
      return *(_BYTE *)(a1 + 32) == 0;
    ++v2;
  }
  return *(_BYTE *)(a1 + 32) != 0;
}
