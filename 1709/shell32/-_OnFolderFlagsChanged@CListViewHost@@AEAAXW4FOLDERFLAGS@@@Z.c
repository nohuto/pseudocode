/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005AED4
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005DA60 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180016D2C (ImageList_Destroy.c)
 *     SHGetSetSettings @ 0x180030920 (SHGetSetSettings.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005CB78 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005EADC (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18005F9BC (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18006101C (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006113C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800613D4 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_ea_1800613D4.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x1803B7694 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x1804B55D8 (CreateCheckBoxImagelist.c)
 */

void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v2; // edi
  unsigned int v5; // r12d
  _DWORD *v6; // rax
  int v7; // edx
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int i; // ecx
  int v11; // edx
  int updated; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rcx
  LONG WindowLongW; // eax
  __int64 v21; // rax
  struct _IMAGELIST *v22; // rsi
  int v23; // eax
  struct _IMAGELIST *v24; // rcx
  LONG v25; // eax
  int v26; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+28h] [rbp-E0h]
  int v28[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h]
  unsigned int v30[2]; // [rsp+48h] [rbp-C0h] BYREF
  const char *v31; // [rsp+50h] [rbp-B8h]
  const char *v32; // [rsp+58h] [rbp-B0h]
  int v33; // [rsp+60h] [rbp-A8h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v34; // [rsp+68h] [rbp-A0h] BYREF
  struct _IMAGELIST *v35; // [rsp+88h] [rbp-80h] BYREF
  int v36; // [rsp+90h] [rbp-78h] BYREF
  int v37; // [rsp+94h] [rbp-74h] BYREF
  int v38; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v39[11]; // [rsp+9Ch] [rbp-6Ch] BYREF
  _QWORD v40[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v2 = *((_DWORD *)this + 246) ^ a2;
  *((_DWORD *)this + 246) = a2;
  if ( !*((_QWORD *)this + 108) )
    return;
  v5 = 0;
  v6 = &unk_180556BB4;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = 0; i < 8; ++i )
  {
    if ( (v2 & *(v6 - 1)) == 0 )
      goto LABEL_4;
    v5 |= *v6;
    v8 |= v6[1];
    if ( (a2 & *(v6 - 1)) != 0 )
    {
      if ( v6[2] )
        goto LABEL_4;
LABEL_42:
      v7 |= *v6;
      v9 |= v6[1];
      goto LABEL_4;
    }
    if ( v6[2] )
      goto LABEL_42;
LABEL_4:
    v6 += 4;
  }
  LODWORD(v35) = v7;
  if ( (v2 & 0x20000) != 0 )
  {
    v8 |= 0x20000u;
    CListViewHost::UpdateIconSpacing(this);
    InvalidateRect(*((HWND *)this + 103), 0LL, 1);
    v16 = v9 | 0x20000;
    if ( (a2 & 0x20000) == 0 )
      v16 = v9;
    v9 = v16;
  }
  if ( (v2 & 0x20000000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 125) + 104LL))(*((_QWORD *)this + 125), &v36);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 1104LL))(
      *((_QWORD *)this + 108),
      v36 & (unsigned int)-((*((_DWORD *)this + 246) & 0x20000000) != 0));
    if ( (*((_DWORD *)this + 210) & 0x200) != 0 )
      CListViewHost::_UpdateAllGroupUI(this, v17);
  }
  if ( *((_DWORD *)this + 247) == 6 && (v2 & 0x2000000) != 0 )
  {
    memset_0(v39, 0, 0x24uLL);
    v18 = *((_QWORD *)this + 108);
    v38 = 40;
    v39[0] = 1;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 904LL))(v18, &v38);
    v19 = *((_QWORD *)this + 108);
    v39[1] = (*((_DWORD *)this + 246) >> 23) & 4;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 912LL))(v19, &v38);
  }
  if ( (v2 & 0x1000) != 0 )
  {
    *(_DWORD *)&v34 ^= (*((_DWORD *)this + 246) ^ *(_DWORD *)&v34) & 0x1000;
    v37 = (*(_DWORD *)&v34 >> 12) & 1;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"HideIcons",
      4u,
      &v37,
      4u);
    SHGetSetSettings(&v34, 0x4000u, 1);
  }
  if ( (v2 & 0x801) != 0 )
    *((_DWORD *)this + 210) &= ~1u;
  if ( v5 )
    SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, v5, (unsigned int)v35);
  if ( (v2 & 0x40000) != 0 )
  {
    *((_DWORD *)this + 246) &= 0xF3FFFFFF;
  }
  else if ( (v2 & 0x4000000) != 0 )
  {
    *((_DWORD *)this + 246) &= 0xF7FBFFFF;
  }
  else if ( (v2 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 246) &= 0xFBFBFFFF;
  }
  if ( (v2 & 0xC048000) != 0 )
    CListViewHost::_UpdateSelectionMode(this);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 108) + 648LL))(
      *((_QWORD *)this + 108),
      v8,
      v9,
      0LL);
  if ( (v2 & 0x4000000) != 0 && (*((_DWORD *)this + 246) & 0x4000000) != 0 )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 102), -20);
    v21 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
    v22 = (struct _IMAGELIST *)v21;
    if ( v21 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 108) + 48LL))(
              *((_QWORD *)this + 108),
              2LL,
              v21,
              &v35);
      v24 = v35;
      if ( v23 < 0 )
        v24 = v22;
      ImageList_Destroy(v24);
    }
  }
  if ( v2 < 0 )
  {
    v25 = GetWindowLongW(*((HWND *)this + 102), -20);
    SHSetWindowBits(
      *((_QWORD *)this + 103),
      4294967276LL,
      0x2000LL,
      (unsigned __int8)((v25 & 0x400000) != 0 && *((_DWORD *)this + 246) >= 0) << 13);
  }
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v11 = *((_DWORD *)this + 246);
    if ( *((_BYTE *)this + 428) != ((v11 & 4) != 0) || *((_BYTE *)this + 429) != (v11 & 1) )
    {
      *((_BYTE *)this + 429) = v11 & 1;
      *((_BYTE *)this + 428) = (v11 & 4) != 0;
      if ( (*((_BYTE *)this + 984) & 1) != 0 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(
                *((_QWORD *)this + 108),
                0LL);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1424,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v26,
            (int)pvData);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1428,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated,
          (int)pvData);
      if ( (*((_BYTE *)this + 984) & 4) != 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 108) + 416LL))(
                *((_QWORD *)this + 108),
                5LL);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x142B,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v13,
            (int)pvData);
      }
      *(_QWORD *)v30 = retaddr;
      v32 = "_OnFolderFlagsChanged";
      LOWORD(v33) = 5167;
      v31 = "shell\\shell32\\listviewhost.cpp";
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v28);
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v40);
      v40[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40);
      v14 = IconLayoutEngine::UpdateIconGridSize((char *)this + 216, v40, 0LL, 0LL);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1437,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v14,
          (int)pvData);
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40);
      }
      else
      {
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v40);
        v15 = 0;
      }
      if ( v15 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v15,
          (int)v28,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v30,
          pvData);
      if ( *(_QWORD *)v28 )
        *(_DWORD *)(*(_QWORD *)v28 + 16LL) = HIDWORD(v29);
    }
  }
}
