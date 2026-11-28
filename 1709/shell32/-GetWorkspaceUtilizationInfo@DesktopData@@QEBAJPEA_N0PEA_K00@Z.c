/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x1800C2D60
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C2F40 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800C359C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180102C10 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x1804D89B8 (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1804D8B00 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x1800C3BE8 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6)
{
  WorkspaceData *v6; // r10
  bool v11; // cl
  bool v12; // dl
  bool v13; // r13
  bool v14; // r9
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r12
  _QWORD *v17; // rax
  int PtrAt; // edi
  __int64 v19; // rax
  char v20; // dl
  bool IsIgnorable; // al
  __int64 v22; // r9
  __int64 v24; // rdx
  bool v25; // [rsp+20h] [rbp-78h]
  char v26; // [rsp+21h] [rbp-77h]
  char v27; // [rsp+24h] [rbp-74h]
  unsigned __int64 v28; // [rsp+28h] [rbp-70h]
  _QWORD *v30; // [rsp+38h] [rbp-60h]
  WorkspaceData *v31; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = 0LL;
  if ( !a2 && !a3 && !a4 && !a5 && !a6 )
    return 0LL;
  v26 = 0;
  v11 = 0;
  v25 = 0;
  v12 = 0;
  v27 = 0;
  v13 = 0;
  v28 = 0LL;
  v14 = 0;
  v15 = 0LL;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v16 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_26:
    if ( a2 )
      *a2 = v13;
    if ( a3 )
      *a3 = v11;
    if ( a4 )
      *a4 = v15;
    if ( a5 )
      *a5 = v14;
    if ( a6 )
      *a6 = v12;
    return 0LL;
  }
  v17 = (_QWORD *)((char *)this + 40);
  v30 = v17;
  while ( 1 )
  {
    v31 = v6;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v17, v16, &v31);
    if ( PtrAt < 0 )
      break;
    if ( *((_DWORD *)v31 + 18) || *((_DWORD *)v31 + 19) )
      v26 = 1;
    PtrAt = DesktopData::GetWorkspace(this, v16, &v31);
    if ( PtrAt < 0 )
    {
      v24 = 226LL;
      goto LABEL_49;
    }
    v19 = *((_QWORD *)v31 + 11);
    if ( !v19 && (*((_BYTE *)v31 + 56) & 1) != 0 )
      v13 = 1;
    v20 = v27;
    if ( !v19 )
      v20 = 1;
    v27 = v20;
    IsIgnorable = WorkspaceData::IsIgnorable(v31);
    v15 = v28;
    if ( IsIgnorable )
    {
      v11 = v22;
      v25 = v22;
    }
    else
    {
      v11 = v25;
      v15 = v22 + v28;
      v28 += v22;
      if ( v25 )
        v13 = v22;
    }
    v16 += v22;
    v17 = v30;
    if ( v16 >= *((_QWORD *)this + 6) )
    {
      v14 = v26;
      goto LABEL_26;
    }
  }
  v24 = 219LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v24,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
