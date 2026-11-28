/*
 * XREFs of ??1_Init_locks@std@@QEAA@XZ @ 0x1801ABAD8
 * Callers:
 *     std::_dynamic_atexit_destructor_for__initlocks__ @ 0x1801FE5C0 (std--_dynamic_atexit_destructor_for__initlocks__.c)
 *     std::_dynamic_atexit_destructor_for__initlocks___0 @ 0x1801FE6E0 (std--_dynamic_atexit_destructor_for__initlocks___0.c)
 * Callees:
 *     ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x180134D04 (--1critical_section_impl@details@pplx@@QEAA@XZ.c)
 */

void __fastcall std::_Init_locks::~_Init_locks(std::_Init_locks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  if ( _InterlockedDecrement(&dword_18077E540) < 0 )
  {
    v1 = &stru_180780740;
    v2 = 4LL;
    do
    {
      pplx::details::critical_section_impl::~critical_section_impl(v1++);
      --v2;
    }
    while ( v2 );
  }
}
