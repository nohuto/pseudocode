/*
 * XREFs of ?Initialize@CAppsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180081A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppsFolder::Initialize(CAppsFolder *this, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  LPITEMIDLIST v4; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( !a2 )
  {
    *((_QWORD *)this + 7) = 0LL;
    v2 = -2147024809;
    goto LABEL_6;
  }
  v4 = ILClone(a2);
  *((_QWORD *)this + 7) = v4;
  if ( !v4 )
  {
    v2 = -2147024882;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22C,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)v2,
      v6);
  }
  return v2;
}
