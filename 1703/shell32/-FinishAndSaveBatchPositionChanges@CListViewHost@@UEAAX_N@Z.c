/*
 * XREFs of ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBCA0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803AF094 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AD5A8 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800C91EC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800CB840 (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800CDA90 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

void __fastcall CListViewHost::FinishAndSaveBatchPositionChanges(CListViewHost *this, char a2)
{
  char *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  int v8[2]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v10[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v11; // [rsp+38h] [rbp-20h]
  const char *v12; // [rsp+40h] [rbp-18h]
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
    CListViewHost::ForceSnapToGridIfEnabled((CListViewHost *)((char *)this - 144));
  v3 = (char *)this - 144;
  CListViewHost::_SetRedraw((CListViewHost *)((char *)this - 144), 1);
  if ( (*((_BYTE *)this + 848) & 0x20) != 0 && v3[792] )
  {
    *(_QWORD *)v10 = retaddr;
    *((_BYTE *)this + 640) = 1;
    v12 = "FinishAndSaveBatchPositionChanges";
    LOBYTE(v4) = 3;
    v11 = "shell\\shell32\\listviewhost.cpp";
    v13 = 1075;
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v5, v4, 1LL);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
    if ( v3[786] )
    {
      v7 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v3 + 224));
      v6 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x43A,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_9;
      }
    }
    else if ( **((_DWORD **)v3 + 64) == 1 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)(v3 + 464));
      v3[776] = 0;
    }
    v6 = 0;
LABEL_9:
    if ( v6 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v6,
        (int)v8,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (unsigned int)v10,
        *(const struct DiagnosticsInfo **)v8);
    if ( *(_QWORD *)v8 )
      *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
    *((_BYTE *)this + 642) = 0;
  }
}
