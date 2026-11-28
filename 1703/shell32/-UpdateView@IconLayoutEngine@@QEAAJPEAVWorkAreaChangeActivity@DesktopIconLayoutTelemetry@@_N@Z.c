/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800CD728
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800CDAD0 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800CDC54 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     _lambda_189914dff71b4682c1f295e71cb85ca9_::operator() @ 0x1803ACAA4 (_lambda_189914dff71b4682c1f295e71cb85ca9_--operator().c)
 *     _lambda_67646852113641270f190260c7056f74_::operator() @ 0x1803ACE1C (_lambda_67646852113641270f190260c7056f74_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180081574 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1800C6E80 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800CDD0C (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXUIconGridPosition@@@Z @ 0x1804D6EDC (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXUI.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2)
{
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r15
  unsigned __int64 v7; // rdx
  tagPOINTF v8; // rbx
  int v9; // eax
  unsigned int v10; // esi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v14; // rcx
  int v15; // eax
  struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v16; // [rsp+50h] [rbp-49h] BYREF
  int v17; // [rsp+58h] [rbp-41h]
  __int64 v18; // [rsp+98h] [rbp-1h] BYREF
  tagPOINTF v19; // [rsp+A0h] [rbp+7h] BYREF
  int v20; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v2 = *(_QWORD *)this == 0LL;
  v16 = a2;
  if ( v2 || !*((_QWORD *)this + 1) )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF1,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v6 = v20;
  v7 = v20;
  *((_BYTE *)this + 228) = 0;
  wil::make_unique_nothrow<IconGridItem [0]>(&v19, v7);
  v8 = v19;
  if ( !*(_QWORD *)&v19 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, tagPOINTF, __int64))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         v19,
         v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_11;
  }
  v18 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v12 = (**v11)(v11, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v18);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_10;
  }
  if ( v8 != *(_QWORD *)&v8 + 24 * v6 )
  {
    IconLayoutEngine::GridToPhysicalPosition(
      this,
      &v19,
      SLODWORD(v8.x),
      (bool *)*(unsigned int *)(*(_QWORD *)&v8 + 8LL));
    if ( v16 )
    {
      v14 = v16;
LABEL_22:
      v15 = *(_DWORD *)(*(_QWORD *)&v8 + 8LL);
      v16 = **(struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity ***)&v8;
      v17 = v15;
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(v14, &v16);
      goto LABEL_9;
    }
    if ( **((_DWORD **)this + 36) == 1 )
    {
      v14 = (IconLayoutEngine *)((char *)this + 240);
      goto LABEL_22;
    }
  }
LABEL_9:
  v10 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
LABEL_11:
  if ( v8 )
  {
    `vector destructor iterator'(
      *(char **)&v8,
      24LL,
      *(_QWORD *)(*(_QWORD *)&v8 - 8LL),
      (void (__fastcall *)(__int64))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete((void *)(*(_QWORD *)&v8 - 8LL));
  }
  return v10;
}
