/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C
 * Callers:
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x18009FAD0 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C17E8 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180102C10 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180102D8C (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D8864 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800C0E8C (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x1800C2CF4 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x1800C4D20 (-CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  struct IconGridItem *v5; // r15
  unsigned __int64 v7; // r14
  int Workspace; // eax
  unsigned int v9; // edi
  struct WorkspaceData *v10; // r13
  char *v11; // rcx
  unsigned __int64 v12; // rdi
  struct WorkspaceData *v13; // rax
  struct IconGridItem *v14; // r15
  int v15; // ebp
  unsigned int v16; // ebx
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  char *Base; // [rsp+20h] [rbp-58h]
  struct WorkspaceData *v23; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = 0LL;
  v5 = a2;
  if ( !*((_QWORD *)this + 8) )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( 1 )
      {
        v23 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v3, &v23);
        v9 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x12C,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          return v9;
        }
        v10 = v23;
        v11 = (char *)v5 + 24 * v7;
        v12 = 0LL;
        Base = v11;
        v13 = (struct WorkspaceData *)*((_QWORD *)v23 + 11);
        v23 = v13;
        if ( v13 )
          break;
LABEL_11:
        qsort(
          v11,
          (size_t)v13,
          0x18uLL,
          (_CoreCrtNonSecureSearchSortCompareFunction)lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        if ( ++v3 >= *((_QWORD *)this + 6) )
          goto LABEL_12;
      }
      v14 = (struct IconGridItem *)((char *)v5 + 24 * v7);
      while ( v12 < *((_QWORD *)v10 + 11) )
      {
        if ( v7 >= a3 )
        {
          v16 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)0x8000000BLL);
          return v16;
        }
        v15 = IconGridItemWorker::CopyFieldsTo(*(IconGridItemWorker **)(*((_QWORD *)v10 + 10) + 8 * v12), v14);
        if ( v15 < 0 )
        {
          v19 = 313LL;
          goto LABEL_21;
        }
        v13 = v23;
        ++v7;
        *((_DWORD *)v14 + 2) = v3;
        ++v12;
        v14 = (struct IconGridItem *)((char *)v14 + 24);
        if ( v12 >= (unsigned __int64)v13 )
        {
          v11 = Base;
          v5 = a2;
          goto LABEL_11;
        }
      }
      v16 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x17,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC2,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
      v20 = 308LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v16);
      return v16;
    }
LABEL_12:
    v16 = DesktopData::ShiftIcons((DesktopData **)this, a2);
    if ( (v16 & 0x80000000) == 0 )
      return 0LL;
    v20 = 343LL;
    goto LABEL_25;
  }
  if ( !a3 )
    goto LABEL_12;
  v18 = 0LL;
  while ( 1 )
  {
    v15 = IconGridItem::CloneFields(
            (struct IconGridItem *)((char *)v5 + v18),
            (const struct IconGridItem *)(v18 + *((_QWORD *)this + 8)));
    if ( v15 < 0 )
      break;
    ++v3;
    v18 += 24LL;
    if ( v3 >= a3 )
      goto LABEL_12;
  }
  v19 = 291LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v19,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v15);
  return (unsigned int)v15;
}
