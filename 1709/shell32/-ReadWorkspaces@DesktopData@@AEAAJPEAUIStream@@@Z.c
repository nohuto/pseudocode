/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800C22FC
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1800C3170 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800873A4 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800BE958 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1800C3874 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180103080 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1801030B8 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int PtrAt; // esi
  void *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 unique; // rax
  unsigned __int64 v12; // rbx
  int v13; // eax
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  void *lpMem; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v15, (__int64)a2);
  if ( v4 < 0 )
  {
    v9 = 954LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v15 > 0x10 )
    return 2147942487LL;
  v4 = SimpleList<WorkspaceData>::Alloc((char *)this + 40);
  if ( v4 < 0 )
  {
    v9 = 956LL;
    goto LABEL_13;
  }
  v5 = 0LL;
  if ( v15 )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v5, &lpMem);
      if ( PtrAt < 0 )
        break;
      v7 = lpMem;
      *((_QWORD *)lpMem + 2) = *((_QWORD *)this + 2);
      PtrAt = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)v7 + 8LL))(v7, a2);
      if ( PtrAt < 0 )
      {
        v10 = 964LL;
        goto LABEL_19;
      }
      if ( ++v5 >= v15 )
        goto LABEL_8;
    }
    v10 = 960LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    return (unsigned int)PtrAt;
  }
LABEL_8:
  if ( *((int *)this + 26) < 65538 || !*((_QWORD *)this + 3) )
    return 0LL;
  unique = wil::make_unique_nothrow<int [0]>(&lpMem);
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((char *)this + 72, unique);
  CZeroInitNew::operator delete(lpMem);
  if ( !*((_QWORD *)this + 9) )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CB,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)v4;
  }
  v12 = 0LL;
  if ( !v15 )
    return 0LL;
  while ( 1 )
  {
    v13 = StreamHelper_Read<int>((__int64)&lpMem, (__int64)a2);
    PtrAt = v13;
    if ( v13 < 0 )
      break;
    *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v12++) = (_DWORD)lpMem;
    if ( v12 >= v15 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3D3,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v13);
  v14 = (void *)*((_QWORD *)this + 9);
  if ( v14 )
  {
    CZeroInitNew::operator delete(v14);
    *((_QWORD *)this + 9) = 0LL;
  }
  return (unsigned int)PtrAt;
}
