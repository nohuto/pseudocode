/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18005FF18
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005F088 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D7E60 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18005FDD0 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180060848 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800609CC (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  const struct WorkAreaWithDPI *v8; // rcx
  unsigned __int64 v9; // rdx
  int v10; // ebx
  struct tagLVWORKAREAWITHDPI *v11; // r14
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-48h]
  void **v16; // [rsp+30h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v19; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  *a4 = 0;
  v19 = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43) )
  {
    v19 = 0LL;
    v17 = 0LL;
    v8 = *(const struct WorkAreaWithDPI **)this;
    v9 = *((_QWORD *)this + 1);
    v16 = (void **)&v19;
    v18 = 1;
    v10 = WorkAreasToLVWorkAreaWithDPI(v8, v9, &v17);
    if ( v18 )
    {
      v11 = v17;
      if ( v17 != *v16 )
      {
        CZeroInitNew::operator delete(*v16);
        *v16 = v11;
      }
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x22A,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v10,
        v15);
    }
    else
    {
      v12 = MapPositionToNearestWorkArea(v19, *((_QWORD *)this + 1), a2, a4);
      v13 = IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
              this,
              (__int64)&v16,
              (_DWORD *)(*(_QWORD *)this + 24 * v12),
              v12,
              a2);
      v10 = 0;
      *(_QWORD *)a3 = *(_QWORD *)v13;
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v13 + 8);
    }
    CZeroInitNew::operator delete(v19);
  }
  else
  {
    v10 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v15);
  }
  return (unsigned int)v10;
}
