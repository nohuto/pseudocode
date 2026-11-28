/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800817E4
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180081E60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18007FF80 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ??$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z @ 0x180080120 (--$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800825CC (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800827A0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteWorkspaces(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int64 v8; // rdi
  int PtrAt; // esi
  WorkspaceData *v10; // rcx
  __int64 (__fastcall *v11)(WorkspaceData *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v12; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  WorkspaceData *v18; // [rsp+50h] [rbp+8h] BYREF

  v6 = StreamHelper_Write<unsigned __int64>(*((_QWORD *)this + 6), a3, (__int64)a2, L"    Workspace Count: %d");
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2B9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v6,
      v16);
    return v7;
  }
  else
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v8, &v18);
        if ( PtrAt < 0 )
          break;
        v10 = v18;
        *((_QWORD *)v18 + 2) = *((_QWORD *)this + 2);
        v11 = **(__int64 (__fastcall ***)(WorkspaceData *__hidden, struct IStream *, unsigned __int16 *))v10;
        if ( v11 == WorkspaceData::Serialize )
          v12 = WorkspaceData::Serialize(v10, a2, a3);
        else
          v12 = v11(v10, a2, a3);
        PtrAt = v12;
        if ( v12 < 0 )
        {
          v14 = 705LL;
          goto LABEL_15;
        }
        if ( ++v8 >= *((_QWORD *)this + 6) )
          goto LABEL_8;
      }
      v14 = 701LL;
    }
    else
    {
LABEL_8:
      if ( !DesktopData::IsLinked(this) )
        return 0LL;
      v15 = 0LL;
      if ( !*((_QWORD *)this + 6) )
        return 0LL;
      while ( 1 )
      {
        PtrAt = StreamHelper_Write<int>(
                  *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v15),
                  a3,
                  (__int64)a2,
                  L"    Source Link Index: %d");
        if ( PtrAt < 0 )
          break;
        if ( (unsigned __int64)++v15 >= *((_QWORD *)this + 6) )
          return 0LL;
      }
      v14 = 711LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt,
      v16);
    return (unsigned int)PtrAt;
  }
}
