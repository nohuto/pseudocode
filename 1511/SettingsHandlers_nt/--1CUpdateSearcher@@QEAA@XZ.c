/*
 * XREFs of ??1CUpdateSearcher@@QEAA@XZ @ 0x180232B6C
 * Callers:
 *     ?_Delete@?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ @ 0x18022A5C4 (-_Delete@-$unique_ptr@VCUpdateSearcher@@U-$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180233800 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CUpdateSearcher::~CUpdateSearcher(CUpdateSearcher *this)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rdi

  CUpdateSearcher::StopSearch(this);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(
    (__int64)this + 40,
    v2);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 4));
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 3));
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 1));
  v6 = *(_QWORD *)this;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}
