/*
 * XREFs of ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1800C3170
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800873A4 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800BE864 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800C22FC (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall DesktopData::Deserialize(DesktopData *this, struct IStream *a2)
{
  int v4; // eax
  int Workspaces; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)this + 104, (__int64)a2);
  Workspaces = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3A0,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    if ( (unsigned int)(*((_DWORD *)this + 26) - 65537) > 1 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      Workspaces = -2147467259;
      goto LABEL_14;
    }
    Workspaces = 0;
  }
  if ( Workspaces < 0 )
  {
LABEL_14:
    v7 = 67LL;
    goto LABEL_16;
  }
  v8 = 0LL;
  v9 = 1;
  Workspaces = StreamHelper_ReadString(a2, &v8);
  if ( v9 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 3,
      v8);
  if ( Workspaces < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3B3,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspaces);
  else
    Workspaces = 0;
  if ( Workspaces < 0 )
  {
    v7 = 68LL;
  }
  else
  {
    Workspaces = DesktopData::ReadWorkspaces(this, a2);
    if ( Workspaces >= 0 )
      return 0LL;
    v7 = 69LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspaces);
  return (unsigned int)Workspaces;
}
