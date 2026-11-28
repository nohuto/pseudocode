/*
 * XREFs of ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180082F74
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800827A0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18007FF80 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180083160 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteIcons(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rbx
  int PtrAt; // esi
  IconGridItemWorker *v10; // rcx
  __int64 (__fastcall *v11)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v12; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IconGridItemWorker *v17; // [rsp+50h] [rbp+8h] BYREF

  v6 = StreamHelper_Write<unsigned __int64>(*((_QWORD *)this + 10), a3, (__int64)a2, L"      Icon Count: %d");
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x45,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v6,
      v15);
    return v7;
  }
  else
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      while ( 1 )
      {
        PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 9, v8, &v17);
        if ( PtrAt < 0 )
          break;
        v10 = v17;
        *((_QWORD *)v17 + 5) = *((_QWORD *)this + 2);
        v11 = **(__int64 (__fastcall ***)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *))v10;
        if ( v11 == IconGridItemWorker::Serialize )
          v12 = IconGridItemWorker::Serialize(v10, a2, a3);
        else
          v12 = v11(v10, a2, a3);
        PtrAt = v12;
        if ( v12 < 0 )
        {
          v14 = 77LL;
          goto LABEL_13;
        }
        if ( ++v8 >= *((_QWORD *)this + 10) )
          return 0LL;
      }
      v14 = 73LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)PtrAt,
        v15);
      return (unsigned int)PtrAt;
    }
    else
    {
      return 0LL;
    }
  }
}
