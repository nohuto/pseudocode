/*
 * XREFs of CFilterEventSink_CreateInstance @ 0x18044C660
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18028A498 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x18044C5D0 (-Release@CFilterEventSink@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterEventSink_CreateInstance(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v4; // edi
  _DWORD *v8; // rbx
  DWORD CurrentThreadId; // eax

  v4 = 0;
  *a4 = 0LL;
  v8 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CFilterEventSink::`vftable';
    *((_QWORD *)v8 + 2) = a2;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v8 + 4) = a1;
    v8[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v4 = QISearch(v8, &`CFilterEventSink::QueryInterface'::`2'::qit, &GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576, a4);
    CFilterEventSink::Release((CFilterEventSink *)v8);
  }
  return v4;
}
