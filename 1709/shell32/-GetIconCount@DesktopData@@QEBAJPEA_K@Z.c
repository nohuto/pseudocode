/*
 * XREFs of ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788
 * Callers:
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x18009F9E0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEBV3@PEA_N3@Z @ 0x1800C0BE4 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C17E8 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x1800C2020 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800C359C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180102C10 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180102D8C (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D8864 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIconCount(DesktopData *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rdi
  DesktopData *v6; // rcx
  struct WorkspaceData *v7; // r14
  int v8; // esi
  unsigned __int64 v10; // rdx
  int v11; // eax
  struct WorkspaceData *v12; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v2 = *((_QWORD *)this + 10);
    goto LABEL_8;
  }
  v5 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_8:
    *a2 = v2;
    return 0LL;
  }
  while ( 1 )
  {
    v6 = (DesktopData *)*((_QWORD *)this + 12);
    v7 = 0LL;
    v12 = 0LL;
    if ( !v6 || v6 == this )
    {
      if ( v5 >= *((_QWORD *)this + 6) )
      {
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
        v8 = -2147024809;
      }
      else
      {
        v8 = 0;
        v7 = *(struct WorkspaceData **)(*((_QWORD *)this + 5) + 8 * v5);
      }
    }
    else
    {
      v10 = *(int *)(*((_QWORD *)this + 9) + 4 * v5);
      v11 = (_DWORD)v10 == -1
          ? SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v5, &v12)
          : DesktopData::GetWorkspace(v6, v10, &v12);
      v7 = v12;
      v8 = v11;
    }
    if ( v8 < 0 )
      break;
    v2 += *((_QWORD *)v7 + 11);
    if ( ++v5 >= *((_QWORD *)this + 6) )
      goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x115,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
