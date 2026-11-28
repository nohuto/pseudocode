/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x180445100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1804444D8 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x180444A38 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18044D720 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18044E738 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        SpatialDataReadWriteUtils *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct tagPOINT v10; // [rsp+20h] [rbp-30h] BYREF
  struct tagSIZE v11; // [rsp+28h] [rbp-28h] BYREF
  struct tagRECT v12; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v10 = 0LL;
  v11 = 0LL;
  v6 = SpatialDataReadWriteUtils::ReadSpatialData(a4, (const unsigned __int8 *)a3, &v10, (struct tagPOINT *)&v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1916LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v12.right = v10.x + v11.cx;
  v12.bottom = v10.y + v11.cy;
  *(struct tagPOINT *)&v12.left = v10;
  anonymous_namespace_::ScaleEffectiveToRaw((int *)&v11, (int *)&v10, &v12);
  if ( (unsigned int)NotesManager::_SetViewSizeAndPosition((NotesManager *)((char *)this - 112), a2, v11, v10) )
  {
    v6 = NotesManager::_StashPendingSizeAndPosition((NotesManager *)((char *)this - 112), a2, &v11, &v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1924LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
