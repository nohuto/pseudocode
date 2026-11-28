/*
 * XREFs of ??$make_shared@Vwindows_scheduler@details@pplx@@@std@@YA?AV?$shared_ptr@Vwindows_scheduler@details@pplx@@@0@XZ @ 0x1800FF4A4
 * Callers:
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x18010B4D8 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<pplx::details::windows_scheduler>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx
  _QWORD *v4; // rax
  std::_Ref_count_base *v5; // rcx

  v2 = (char *)operator new(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<pplx::details::windows_scheduler>::`vftable';
    v4 = v2 + 16;
    if ( v3 != (char *)-16LL )
      *v4 = &pplx::details::windows_scheduler::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  a1[1] = v3;
  *a1 = v3 + 16;
  return a1;
}
