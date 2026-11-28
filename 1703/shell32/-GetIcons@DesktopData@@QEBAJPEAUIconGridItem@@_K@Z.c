/*
 * XREFs of ?GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z @ 0x1800824A8
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008126C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800CFE00 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D7F90 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEBV1@W4SetIconFlags@@@Z @ 0x1804D88D0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEBV1@W4SetIconFlags.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180081E28 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x180083644 (-CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned int Workspace; // ebx
  unsigned __int64 v9; // rbx
  struct WorkspaceData *v10; // rax
  size_t v11; // rcx
  struct IconGridItem *v12; // r13
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // esi
  unsigned __int64 v17; // rbx
  __int64 i; // rsi
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rdx
  int v22[2]; // [rsp+20h] [rbp-58h]
  int v23; // [rsp+20h] [rbp-58h]
  int v24; // [rsp+20h] [rbp-58h]
  char *Base; // [rsp+28h] [rbp-50h]
  struct WorkspaceData *v26; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_QWORD *)this + 8) )
  {
    v6 = 0LL;
    v7 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( 1 )
      {
        v26 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v7, &v26);
        if ( (Workspace & 0x80000000) != 0 )
        {
          v21 = 278LL;
          goto LABEL_22;
        }
        v9 = 0LL;
        v10 = v26;
        Base = (char *)a2 + 24 * v6;
        v11 = *((_QWORD *)v26 + 10);
        *(_QWORD *)v22 = v11;
        if ( v11 )
          break;
LABEL_10:
        qsort(Base, v11, 0x18uLL, lambda_809e7018612b3855d85008e19abc1bfd_::_lambda_invoker_cdecl_);
        if ( ++v7 >= *((_QWORD *)this + 6) )
          return 0LL;
      }
      v12 = (struct IconGridItem *)((char *)a2 + 24 * v6);
      while ( v9 < *((_QWORD *)v10 + 10) )
      {
        v13 = *((_QWORD *)v10 + 9);
        if ( v6 >= a3 )
        {
          Workspace = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x129,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)0x8000000BLL,
            v22[0]);
          return Workspace;
        }
        v14 = IconGridItemWorker::CopyFieldsTo(*(IconGridItemWorker **)(v13 + 8 * v9), v12);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x123,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v14,
            v22[0]);
          return v15;
        }
        v11 = *(_QWORD *)v22;
        ++v6;
        v10 = v26;
        ++v9;
        *((_DWORD *)v12 + 2) = v7;
        v12 = (struct IconGridItem *)((char *)v12 + 24);
        if ( v9 >= *(_QWORD *)v22 )
          goto LABEL_10;
      }
      Workspace = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL,
        v22[0]);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL,
        v23);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA8,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL,
        v24);
      v21 = 286LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)Workspace,
        v22[0]);
      return Workspace;
    }
    return 0LL;
  }
  v17 = 0LL;
  if ( !a3 )
    return 0LL;
  for ( i = 0LL; ; i += 48LL )
  {
    v19 = IconGridItemWorker::CopyFieldsTo((IconGridItemWorker *)(i + *((_QWORD *)this + 8)), a2);
    v20 = v19;
    if ( v19 < 0 )
      break;
    ++v17;
    a2 = (struct IconGridItem *)((char *)a2 + 24);
    if ( v17 >= a3 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x10D,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v19,
    v22[0]);
  return v20;
}
