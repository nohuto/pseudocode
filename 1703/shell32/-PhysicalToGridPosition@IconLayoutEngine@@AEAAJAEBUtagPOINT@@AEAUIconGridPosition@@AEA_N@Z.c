/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800CDEC8
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800CD360 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x1800CE004 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800CE638 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800CE6B0 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        const struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  __int64 v8; // rbx
  struct tagLVWORKAREAWITHDPI *v9; // rbp
  _OWORD *v10; // rdi
  struct tagLVWORKAREAWITHDPI *v11; // rax
  struct tagLVWORKAREAWITHDPI *v12; // rdx
  __int128 v13; // xmm0
  int v14; // ebx
  const struct tagLVWORKAREAWITHDPI *v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  struct tagLVWORKAREAWITHDPI *lpMem; // [rsp+30h] [rbp-58h]
  struct tagLVWORKAREAWITHDPI *v20[2]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a4 = 0;
  v20[0] = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43) )
  {
    v8 = *((_QWORD *)this + 1);
    v9 = 0LL;
    lpMem = 0LL;
    v10 = *(_OWORD **)this;
    wil::make_unique_nothrow<GridWorkspace [0]>(v20, v8);
    v11 = v20[0];
    if ( v20[0] )
    {
      if ( v8 )
      {
        v12 = v20[0];
        do
        {
          v13 = *v10;
          v10 = (_OWORD *)((char *)v10 + 24);
          *(_OWORD *)v12 = v13;
          *((_DWORD *)v12 + 4) = *((_DWORD *)v10 - 2);
          v12 = (struct tagLVWORKAREAWITHDPI *)((char *)v12 + 20);
          --v8;
        }
        while ( v8 );
      }
      v9 = v11;
      CZeroInitNew::operator delete(0LL);
      v14 = 0;
    }
    else
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (__int64)"shell\\shell32\\iconlayoutengine\\common\\desktopdpihelpers.h",
        (const char *)0x8007000ELL);
      CZeroInitNew::operator delete(0LL);
    }
    v15 = 0LL;
    if ( v9 )
    {
      CZeroInitNew::operator delete(0LL);
      v15 = v9;
      lpMem = v9;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x21F,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v14);
    }
    else
    {
      v16 = MapPositionToNearestWorkArea(v15, *((_QWORD *)this + 1), a2, a4);
      v17 = IconLayoutEngine::PhysicalToGridPositionOnWorkArea(this, v20, *(_QWORD *)this + 24 * v16, v16, a2);
      v14 = 0;
      *(_QWORD *)a3 = *(_QWORD *)v17;
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v17 + 8);
    }
    CZeroInitNew::operator delete(lpMem);
  }
  else
  {
    v14 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21C,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
  }
  return (unsigned int)v14;
}
