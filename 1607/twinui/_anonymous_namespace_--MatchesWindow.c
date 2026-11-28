/*
 * XREFs of _anonymous_namespace_::MatchesWindow @ 0x180442E1C
 * Callers:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@std@@V_lambda_747749829fc93bbba2542a310db84944_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@0@V10@0V_lambda_747749829fc93bbba2542a310db84944_@@@Z @ 0x18043FCA0 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@UViewInfo@NotesMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1804475E4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::MatchesWindow(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  if ( anonymous_namespace_::WindowFromViewWrapper(a1) == a3 )
  {
    *a4 = 1;
    return 0LL;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v13);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a4 = v13 == a3;
      v9 = 0;
      goto LABEL_9;
    }
    v10 = 1023LL;
  }
  else
  {
    v10 = 1020LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return v9;
}
