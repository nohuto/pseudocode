/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180102C10
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BFA6C (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C0D28 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C0DE0 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x1800C2D60 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C3468 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180103080 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1801030B8 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  void **v4; // r12
  __int64 unique; // rax
  __int64 v8; // rdx
  char v9; // r14
  unsigned __int64 i; // rcx
  unsigned __int64 v11; // r11
  int j; // r10d
  __int64 *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  void **DesktopKey; // rax
  void **v17; // rsi
  int WorkspaceUtilizationInfo; // eax
  unsigned int v19; // esi
  __int64 v21; // rdx
  char *v22; // rbx
  int Icons; // eax
  bool v24; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct IconGridItem *v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = (void **)((char *)this + 72);
  unique = wil::make_unique_nothrow<int [0]>(&pv);
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=(v4, unique);
  CZeroInitNew::operator delete(pv);
  v8 = 0LL;
  if ( !*v4 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22E,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return v19;
  }
  v9 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
    *((_DWORD *)*v4 + i) = -1;
  v11 = 0LL;
  for ( j = *((_DWORD *)a3 + 4); v11 < *((_QWORD *)a3 + 6); *((_DWORD *)*v4 + v14) = v15 )
  {
    v13 = (__int64 *)(v8 + *((_QWORD *)a3 + 5));
    if ( j == 6 )
      v14 = *v13;
    else
      v14 = v13[1];
    if ( j == 6 )
      v15 = v13[1];
    else
      v15 = *v13;
    ++v11;
    v8 += 24LL;
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, &pv);
  v17 = DesktopKey;
  if ( (void **)((char *)this + 24) != DesktopKey )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 3,
      *DesktopKey);
    *v17 = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( !*((_QWORD *)this + 3) )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x246,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_19;
  }
  *((_QWORD *)this + 12) = a2;
  v24 = 0;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v24, 0LL, 0LL, 0LL, 0LL);
  v19 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v21 = 586LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v21,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    goto LABEL_19;
  }
  v9 = 0;
  if ( *((_DWORD *)a3 + 4) != 6 )
  {
    *((_BYTE *)this + 92) = !v24;
LABEL_18:
    v19 = 0;
LABEL_19:
    if ( v9 && *v4 )
    {
      CZeroInitNew::operator delete(*v4);
      *v4 = 0LL;
    }
    return v19;
  }
  *((_BYTE *)this + 92) = 0;
  pv = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetIconCount(this, (unsigned __int64 *)&pv);
  v19 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v21 = 596LL;
    goto LABEL_28;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v26, (unsigned __int64)pv);
  v22 = (char *)v26;
  Icons = DesktopData::GetIcons(this, v26, (unsigned __int64)pv);
  v19 = Icons;
  if ( Icons >= 0 )
  {
    if ( v22 )
    {
      `vector destructor iterator'(
        v22,
        24LL,
        *((_QWORD *)v22 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      CZeroInitNew::operator delete(v22 - 8);
    }
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x256,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Icons);
  if ( v22 )
  {
    `vector destructor iterator'(
      v22,
      24LL,
      *((_QWORD *)v22 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v22 - 8);
  }
  return v19;
}
