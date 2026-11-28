/*
 * XREFs of ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1804425B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x180444AC0 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x180447908 (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A064 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::GetWindowSpatialData(
        NotesManager *this,
        unsigned int a2,
        LONG *a3,
        unsigned __int8 **a4)
{
  int ViewSizeAndPosition; // eax
  unsigned int v7; // ebx
  struct SpatialDataReadWriteUtils::CoMemoryBuffer *v8; // r9
  int v9; // eax
  unsigned __int8 *v10; // rax
  void *v11; // rcx
  struct tagPOINT v13; // [rsp+20h] [rbp-40h] BYREF
  struct tagPOINT v14; // [rsp+28h] [rbp-38h] BYREF
  struct tagSIZE v15; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h] BYREF
  struct tagPOINT v17; // [rsp+48h] [rbp-18h] BYREF
  LONG v18; // [rsp+50h] [rbp-10h]
  LONG v19; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pv[1] = (LPVOID)-2LL;
  *a4 = 0LL;
  *a3 = 0;
  v14 = 0LL;
  v13 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 112),
                          a2,
                          (struct tagSIZE *)&v14,
                          &v13);
  v7 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    v17 = v13;
    v18 = v13.x + v14.x;
    v19 = v13.y + v14.y;
    anonymous_namespace_::ScaleRawToEffective(&v14, &v13, &v17);
    v15.cx = 0;
    pv[0] = 0LL;
    v9 = SpatialDataReadWriteUtils::WriteSpatialData((SpatialDataReadWriteUtils *)&v13, &v14, &v15, v8);
    v7 = v9;
    if ( v9 >= 0 )
    {
      *a3 = v15.cx;
      v15.cx = 0;
      v10 = (unsigned __int8 *)pv[0];
      pv[0] = 0LL;
      *a4 = v10;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
    }
    v13 = (struct tagPOINT)pv;
    v11 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x767,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewSizeAndPosition);
  }
  return v7;
}
