/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C83A4
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800CB1E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ImageList_Destroy @ 0x1800318F0 (ImageList_Destroy.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800C3F88 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@w.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800CA374 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800CC1EC (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_c0e89a37d5fdabd4d6b4feae27577d0b_::operator() @ 0x180111DE4 (_lambda_c0e89a37d5fdabd4d6b4feae27577d0b_--operator().c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x1803B3198 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x1804B32B8 (CreateCheckBoxImagelist.c)
 */

void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v2; // edi
  unsigned int v5; // r13d
  _DWORD *v6; // rax
  int v7; // r8d
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int i; // edx
  int v11; // ecx
  __int32 v12; // ecx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LONG WindowLongW; // eax
  __int64 v18; // rax
  struct _IMAGELIST *v19; // rsi
  int v20; // eax
  struct _IMAGELIST *v21; // rcx
  __int64 v22; // r9
  bool v23; // al
  int v24; // ecx
  int v25; // eax
  int updated; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  int v30; // eax
  const struct DiagnosticsInfo *pvData; // [rsp+28h] [rbp-79h]
  CListViewHost *v32; // [rsp+38h] [rbp-69h] BYREF
  int v33[2]; // [rsp+40h] [rbp-61h] BYREF
  int v34; // [rsp+4Ch] [rbp-55h]
  unsigned int v35[2]; // [rsp+50h] [rbp-51h] BYREF
  const char *v36; // [rsp+58h] [rbp-49h]
  const char *v37; // [rsp+60h] [rbp-41h]
  __int16 v38; // [rsp+68h] [rbp-39h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v39; // [rsp+70h] [rbp-31h] BYREF
  struct _IMAGELIST *v40; // [rsp+90h] [rbp-11h] BYREF
  int v41; // [rsp+98h] [rbp-9h] BYREF
  struct DiagnosticsInfo v42; // [rsp+9Ch] [rbp-5h] BYREF
  _DWORD v43[9]; // [rsp+A4h] [rbp+3h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = *((_DWORD *)this + 248) ^ a2;
  *((_DWORD *)this + 248) = a2;
  if ( *((_QWORD *)this + 109) )
  {
    v5 = 0;
    v6 = &unk_18055E724;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for ( i = 0; i < 8; ++i )
    {
      v11 = *(v6 - 1);
      if ( (v11 & v2) != 0 )
      {
        if ( (v5 |= *v6, v8 |= v6[1], (v12 = a2 & v11) != 0) && !v6[2] || !v12 && v6[2] )
        {
          v7 |= *v6;
          v9 |= v6[1];
        }
      }
      v6 += 4;
    }
    LODWORD(v40) = v7;
    if ( (v2 & 0x20000) != 0 )
    {
      v8 |= 0x20000u;
      CListViewHost::UpdateIconSpacing(this);
      InvalidateRect(*((HWND *)this + 104), 0LL, 1);
      v13 = v9 | 0x20000;
      if ( (a2 & 0x20000) == 0 )
        v13 = v9;
      v9 = v13;
    }
    if ( (v2 & 0x20000000) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 126) + 104LL))(*((_QWORD *)this + 126), &v41);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 109) + 1104LL))(
        *((_QWORD *)this + 109),
        v41 & (unsigned int)-((*((_DWORD *)this + 248) & 0x20000000) != 0));
      if ( (*((_DWORD *)this + 212) & 0x800) != 0 )
        CListViewHost::_UpdateAllGroupUI(this, v14);
    }
    if ( *((_DWORD *)this + 249) == 6 && (v2 & 0x2000000) != 0 )
    {
      memset_0(v43, 0, sizeof(v43));
      v15 = *((_QWORD *)this + 109);
      v42.flags = 40;
      v43[0] = 1;
      (*(void (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v15 + 904LL))(v15, &v42.flags);
      v16 = *((_QWORD *)this + 109);
      v43[1] = (*((_DWORD *)this + 248) >> 23) & 4;
      (*(void (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v16 + 912LL))(v16, &v42.flags);
    }
    if ( (v2 & 0x1000) != 0 )
    {
      *(_DWORD *)&v39 ^= (*((_DWORD *)this + 248) ^ *(_DWORD *)&v39) & 0x1000;
      v42.cost = (*(_DWORD *)&v39 >> 12) & 1;
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
        L"HideIcons",
        4u,
        &v42,
        4u);
      SHGetSetSettings(&v39, 0x4000u, 1);
    }
    if ( (v2 & 0x801) != 0 )
    {
      *((_DWORD *)this + 212) &= 0xFFFFFFFC;
      if ( (*((_BYTE *)this + 992) & 0x20) == 0 )
        CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 25);
    }
    if ( v5 )
      SHSetWindowBits(*((_QWORD *)this + 104), 4294967280LL, v5, (unsigned int)v40);
    if ( (v2 & 0x40000) != 0 )
    {
      *((_DWORD *)this + 248) &= 0xF3FFFFFF;
    }
    else if ( (v2 & 0x4000000) != 0 )
    {
      *((_DWORD *)this + 248) &= 0xF7FBFFFF;
    }
    else if ( (v2 & 0x8000000) != 0 )
    {
      *((_DWORD *)this + 248) &= 0xFBFBFFFF;
    }
    if ( (v2 & 0xC048000) != 0 )
      CListViewHost::_UpdateSelectionMode(this);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 109) + 648LL))(
        *((_QWORD *)this + 109),
        v8,
        v9,
        0LL);
    if ( (*((_DWORD *)this + 248) & v2 & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 103), -20);
      v18 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW & 0x400000 | 0x1800000u) >> 22);
      v19 = (struct _IMAGELIST *)v18;
      if ( v18 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 109)
                                                                                        + 48LL))(
                *((_QWORD *)this + 109),
                2LL,
                v18,
                &v40);
        v21 = v40;
        if ( v20 < 0 )
          v21 = v19;
        ImageList_Destroy(v21);
      }
    }
    if ( v2 < 0 )
    {
      if ( (GetWindowLongW(*((HWND *)this + 103), -20) & 0x400000) != 0 && *((int *)this + 248) >= 0 )
        v22 = 0x2000LL;
      else
        v22 = 0LL;
      SHSetWindowBits(*((_QWORD *)this + 104), 4294967276LL, 0x2000LL, v22);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (v2 & 5) != 0 )
    {
      v23 = (*((_DWORD *)this + 248) & 4) != 0;
      v24 = *((_DWORD *)this + 248) & 1;
      *((_BYTE *)this + 437) = *((_BYTE *)this + 992) & 1;
      *((_BYTE *)this + 436) = v23;
      if ( v24 )
      {
        v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 109) + 424LL))(
                *((_QWORD *)this + 109),
                0LL);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14DB,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v25,
            (int)pvData);
      }
      updated = CListViewHost::UpdateIconSpacing(this);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14DF,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated,
          (int)pvData);
      if ( (*((_BYTE *)this + 992) & 4) != 0 )
      {
        v29 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 109) + 416LL))(
                *((_QWORD *)this + 109),
                5LL);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14E2,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v29,
            (int)pvData);
      }
      LOBYTE(v28) = 3;
      *(_QWORD *)v35 = retaddr;
      v37 = "_OnFolderFlagsChanged";
      v38 = 5350;
      v32 = this;
      v36 = "shell\\shell32\\listviewhost.cpp";
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck(v28, v27);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v33);
      v30 = lambda_c0e89a37d5fdabd4d6b4feae27577d0b_::operator()(&v32);
      if ( v30 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v30,
          (int)v33,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v35,
          pvData);
      if ( *(_QWORD *)v33 )
        *(_DWORD *)(*(_QWORD *)v33 + 16LL) = v34;
    }
  }
}
