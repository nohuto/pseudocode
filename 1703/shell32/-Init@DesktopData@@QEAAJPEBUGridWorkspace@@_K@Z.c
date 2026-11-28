/*
 * XREFs of ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1804D82D8
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800D2098 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x180080440 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180082240 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::Init(DesktopData *this, const struct GridWorkspace *a2, unsigned __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v9; // rdi
  _DWORD *v10; // rbx
  int Workspace; // eax
  unsigned int v12; // esi
  _QWORD *v13; // rcx
  int v14; // eax
  void **DesktopKey; // rax
  void **v16; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = SimpleList<WorkspaceData>::Alloc((_QWORD *)this + 5, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    if ( a3 )
    {
      v10 = (_DWORD *)((char *)a2 + 16);
      while ( 1 )
      {
        Workspace = DesktopData::GetWorkspace(this, v9, (struct WorkspaceData **)&pv);
        v12 = Workspace;
        if ( Workspace < 0 )
          break;
        ++v9;
        v13 = pv;
        *((_QWORD *)pv + 5) = *((_QWORD *)v10 - 2);
        v13[6] = *((_QWORD *)v10 - 1);
        v14 = *v10;
        v10 += 5;
        *((_DWORD *)v13 + 14) = v14;
        if ( v9 >= a3 )
          goto LABEL_7;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x91,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      return v12;
    }
    else
    {
LABEL_7:
      DesktopKey = (void **)DesktopData::GetDesktopKey((__int64)this, (unsigned __int16 **)&pv);
      v16 = DesktopKey;
      if ( (void **)((char *)this + 32) != DesktopKey )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)this + 4,
          *DesktopKey);
        *v16 = 0LL;
      }
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x8D,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
