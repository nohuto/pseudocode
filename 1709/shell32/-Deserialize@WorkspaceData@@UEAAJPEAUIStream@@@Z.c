/*
 * XREFs of ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1800C4800
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800873A4 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1800C3B10 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  int v3; // edi
  int v5; // eax
  int Icons; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  v12 = 0;
  v5 = StreamHelper_Read<int>((__int64)&v12, (__int64)a2);
  Icons = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x65,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v3 = v12;
    if ( (unsigned int)(v12 - 65537) > 1 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      Icons = -2147467259;
      goto LABEL_17;
    }
    Icons = 0;
  }
  if ( Icons < 0 )
  {
LABEL_17:
    v10 = 29LL;
    goto LABEL_19;
  }
  if ( v3 > 65537 )
  {
    v7 = StreamHelper_Read<int>((__int64)this + 72, (__int64)a2);
    Icons = v7;
    if ( v7 < 0 )
    {
      v11 = 121LL;
    }
    else
    {
      v7 = StreamHelper_Read<int>((__int64)this + 76, (__int64)a2);
      Icons = v7;
      if ( v7 >= 0 )
      {
        Icons = 0;
        goto LABEL_9;
      }
      v11 = 122LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    if ( Icons < 0 )
    {
      v10 = 32LL;
      goto LABEL_19;
    }
  }
  v8 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 3) + 8LL))((char *)this + 24, a2);
  Icons = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x73,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v8);
  else
    Icons = 0;
  if ( Icons < 0 )
  {
    v10 = 34LL;
  }
  else
  {
    Icons = WorkspaceData::ReadIcons(this, a2);
    if ( Icons >= 0 )
      return 0LL;
    v10 = 35LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)Icons);
  return (unsigned int)Icons;
}
