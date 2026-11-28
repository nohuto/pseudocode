/*
 * XREFs of ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x180082990
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x180083038 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800C0668 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  int v6; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = StreamHelper_Read<int>(&v9);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4,
      v9);
  }
  else
  {
    if ( v9 != 65537 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      Icons = -2147467259;
      goto LABEL_12;
    }
    Icons = 0;
  }
  if ( Icons < 0 )
  {
LABEL_12:
    v8 = 25LL;
    goto LABEL_14;
  }
  v6 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 3) + 8LL))((char *)this + 24, a2);
  Icons = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v6,
      v9);
  else
    Icons = 0;
  if ( Icons < 0 )
  {
    v8 = 26LL;
  }
  else
  {
    Icons = WorkspaceData::ReadIcons(this, a2);
    if ( Icons >= 0 )
      return 0LL;
    v8 = 27LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)Icons,
    v9);
  return (unsigned int)Icons;
}
