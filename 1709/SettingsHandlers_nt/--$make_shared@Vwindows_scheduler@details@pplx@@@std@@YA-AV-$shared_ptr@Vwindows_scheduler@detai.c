/*
 * XREFs of ??$make_shared@Vwindows_scheduler@details@pplx@@@std@@YA?AV?$shared_ptr@Vwindows_scheduler@details@pplx@@@0@XZ @ 0x18012BC6C
 * Callers:
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1801365B8 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<pplx::details::windows_scheduler>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x18uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<pplx::details::windows_scheduler>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
      *((_QWORD *)v2 + 2) = &pplx::details::windows_scheduler::`vftable';
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
