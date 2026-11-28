/*
 * XREFs of ??1CUpdateSearcher@@QEAA@XZ @ 0x1802A4BA8
 * Callers:
 *     ?_Delete@?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ @ 0x18029D608 (-_Delete@-$unique_ptr@VCUpdateSearcher@@U-$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802A5818 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CUpdateSearcher::~CUpdateSearcher(CUpdateSearcher *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  CUpdateSearcher::StopSearch(this);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)this + 40);
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( *(_QWORD *)this )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
}
