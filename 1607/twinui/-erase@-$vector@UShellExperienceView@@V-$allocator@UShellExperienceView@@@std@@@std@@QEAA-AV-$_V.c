/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18003F2B8
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18003F1F4 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 * Callees:
 *     ?_Destroy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXPEAUShellExperienceView@@0@Z @ 0x180187658 (-_Destroy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXPEA.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18018772C (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

_QWORD *__fastcall std::vector<ShellExperienceView>::erase(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v8; // rbp
  _QWORD *result; // rax

  v4 = a4;
  v5 = a3;
  if ( a3 == *a1 && a4 == a1[1] )
  {
    std::vector<ShellExperienceView>::_Destroy(a1, *a1);
    a1[1] = *a1;
LABEL_5:
    v5 = a3;
    goto LABEL_6;
  }
  if ( a3 != a4 )
  {
    v8 = a1[1];
    if ( a4 != v8 )
    {
      do
      {
        ShellExperienceView::operator=(v5, v4);
        v5 += 24LL;
        v4 += 24LL;
      }
      while ( v4 != v8 );
    }
    std::vector<ShellExperienceView>::_Destroy(a1, v5);
    a1[1] = v5;
    goto LABEL_5;
  }
LABEL_6:
  result = a2;
  *a2 = v5;
  return result;
}
