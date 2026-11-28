/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005DFF0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18005EF5C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060A40 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803B3158 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18005BCAC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18005F97C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800614AC (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  char *v3; // rbx
  bool v4; // zf
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  const struct DiagnosticsInfo *v8; // [rsp+20h] [rbp-48h]
  int v9[2]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v11[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v12; // [rsp+48h] [rbp-20h]
  const char *v13; // [rsp+50h] [rbp-18h]
  __int16 v14; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2
    && CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 136))
    && (*(_BYTE *)(v6 + 984) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v6 + 864) + 648LL))(
      *(_QWORD *)(v6 + 864),
      0x80000LL,
      0x80000LL,
      0LL);
  }
  v3 = (char *)this - 136;
  CListViewHost::_SetRedraw((CListViewHost *)v3, 1);
  if ( (v3[984] & 0x20) != 0 && v3[784] )
  {
    *(_QWORD *)v11 = retaddr;
    v12 = "shell\\shell32\\listviewhost.cpp";
    v13 = "FinishAndSaveBatchPositionChanges";
    v14 = 971;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
    v4 = v3[778] == 0;
    v3[776] = 1;
    if ( v4 )
    {
      if ( **((_DWORD **)v3 + 63) == 1 )
      {
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)(v3 + 456));
        v3[768] = 0;
      }
    }
    else
    {
      v3[778] = 0;
      v7 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v3 + 216));
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3D8,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v7,
          (int)v8);
        goto LABEL_8;
      }
    }
    v5 = 0;
LABEL_8:
    if ( v5 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v5,
        (int)v9,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v11,
        v8);
    if ( *(_QWORD *)v9 )
      *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
}
