/*
 * XREFs of ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x1804D8588
 * Callers:
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x180102BAC (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x1801965CC (--_GIconGridItemWorker@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall WorkspaceData::DeleteIcon(WorkspaceData *this, LPCWSTR *a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v5; // rbx
  int PtrAt; // eax
  unsigned int v7; // ebp
  IconGridItemWorker *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( *((_QWORD *)this + 11) )
  {
    v5 = (_QWORD *)((char *)this + 80);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v5, v2, &v11);
      v7 = PtrAt;
      if ( PtrAt < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x348,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)PtrAt);
        return v7;
      }
      if ( !lstrcmpW(*(LPCWSTR *)(v11 + 32), a2[2]) )
        break;
      if ( ++v2 >= *((_QWORD *)this + 11) )
        return 0LL;
    }
    if ( v2 >= v5[1] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x34C,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v9 = *(IconGridItemWorker **)(*v5 + 8 * v2);
    if ( v9 )
      IconGridItemWorker::`scalar deleting destructor'(v9);
    *(_QWORD *)(*v5 + 8 * v2) = *(_QWORD *)(*v5 + 8LL * v5[1] - 8);
    *(_QWORD *)(*v5 + 8LL * v5[1]-- - 8) = 0LL;
  }
  return 0LL;
}
