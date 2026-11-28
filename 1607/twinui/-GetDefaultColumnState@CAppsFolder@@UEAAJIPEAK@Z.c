/*
 * XREFs of ?GetDefaultColumnState@CAppsFolder@@UEAAJIPEAK@Z @ 0x1803E97C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppsFolder::GetDefaultColumnState(CAppsFolder *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= 5 )
  {
    *a3 = 0;
    v3 = -2147024809;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x255,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v3 = 0;
    *a3 = *((_DWORD *)&unk_180628C64 + 8 * a2);
  }
  return v3;
}
