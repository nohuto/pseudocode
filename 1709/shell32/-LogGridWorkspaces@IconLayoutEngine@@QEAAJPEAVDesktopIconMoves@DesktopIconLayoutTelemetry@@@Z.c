/*
 * XREFs of ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D7C60
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803B36A0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180060060 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x180060100 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x1804D7AF4 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 */

__int64 __fastcall IconLayoutEngine::LogGridWorkspaces(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a2)
{
  unsigned __int64 v2; // r8
  const struct WorkAreaWithDPI *v4; // rdx
  int v6; // ebx
  struct GridWorkspace *v7; // rbp
  unsigned __int8 SetIconFlags; // al
  struct GridWorkspace *v10; // [rsp+48h] [rbp-40h] BYREF
  char v11; // [rsp+50h] [rbp-38h]
  void *lpMem; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10 = 0LL;
  v2 = *((_QWORD *)this + 1);
  lpMem = 0LL;
  v4 = *(const struct WorkAreaWithDPI **)this;
  v11 = 1;
  v6 = IconLayoutEngine::WorkAreasToGridWorkspaces(this, v4, v2, &v10);
  if ( v11 )
  {
    v7 = v10;
    if ( v10 != lpMem )
    {
      CZeroInitNew::operator delete(lpMem);
      lpMem = v7;
    }
  }
  if ( v6 >= 0 )
  {
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)this, 0);
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
      (__int64)a2,
      *(_QWORD *)this,
      (__int64)lpMem,
      *((_DWORD *)this + 2),
      *((_QWORD *)this + 21),
      *((_DWORD *)this + 46),
      *((_DWORD *)this + 47),
      SetIconFlags);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x243,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v6);
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v6;
}
