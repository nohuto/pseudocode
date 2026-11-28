/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804D83F4
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9AC4 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z @ 0x180081D08 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180082240 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1804D7D1C (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804D7D84 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  void **v4; // rsi
  void **unique; // rax
  unsigned int v8; // ebx
  unsigned __int64 i; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  void **DesktopKey; // rax
  void **v15; // r14
  int WorkspaceUtilizationInfo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v4 = (void **)((char *)this + 72);
  unique = (void **)wil::make_unique_nothrow<int [0]>(&pv, *((_QWORD *)this + 6));
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=(v4, unique);
  CZeroInitNew::operator delete(pv);
  if ( *v4 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
      *((_DWORD *)*v4 + i) = -1;
    v10 = 0LL;
    if ( *((_QWORD *)a3 + 6) )
    {
      v11 = 0LL;
      do
      {
        v12 = *((_QWORD *)a3 + 5);
        ++v10;
        v13 = *(_QWORD *)(v11 + v12 + 8);
        LODWORD(v12) = *(_DWORD *)(v11 + v12);
        v11 += 24LL;
        *((_DWORD *)*v4 + v13) = v12;
      }
      while ( v10 < *((_QWORD *)a3 + 6) );
    }
    DesktopKey = (void **)DesktopData::GetDesktopKey((__int64)a2, (unsigned __int16 **)&pv);
    v15 = DesktopKey;
    if ( (void **)((char *)this + 24) != DesktopKey )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 3,
        *DesktopKey);
      *v15 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( *((_QWORD *)this + 3) )
    {
      LOBYTE(pv) = 0;
      *((_QWORD *)this + 12) = a2;
      WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, (bool *)&pv, 0LL, 0LL);
      v8 = WorkspaceUtilizationInfo;
      if ( WorkspaceUtilizationInfo >= 0 )
      {
        v8 = 0;
        *((_BYTE *)this + 92) = (_BYTE)pv == 0;
        return v8;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x187,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)WorkspaceUtilizationInfo);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL);
    }
    if ( *v4 )
    {
      CZeroInitNew::operator delete(*v4);
      *v4 = 0LL;
    }
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x173,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
  }
  return v8;
}
