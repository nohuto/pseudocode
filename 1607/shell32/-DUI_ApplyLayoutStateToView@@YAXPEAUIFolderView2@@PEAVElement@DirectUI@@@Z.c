/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18007A86C
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18010E550 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18010F744 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x18007AB44 (-GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800B4B60 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?SetWatermark@CDefView@@UEAAJPEAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z @ 0x1800B4BC0 (-SetWatermark@CDefView@@UEAAJPEAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z.c)
 *     ?GetClassInfoW@CDUIViewHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180116A50 (-GetClassInfoW@CDUIViewHost@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_ApplyLayoutStateToView(struct IFolderView2 *a1, struct DirectUI::Element *a2)
{
  __int64 (__fastcall *v3)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  __int64 (__fastcall *v4)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  __int64 (__fastcall *v5)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  __int64 (__fastcall *v6)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  __int64 (__fastcall *v7)(CDefView *__hidden, HBITMAP, enum VPWATERMARKFLAGS); // rax
  const struct DirectUI::PropertyInfo *v8; // rax
  int v9; // r8d
  const struct DirectUI::PropertyInfo *v10; // rax
  int v11; // r8d
  unsigned int v12; // ebx
  unsigned int v13; // esi
  struct DirectUI::IClassInfo *(__fastcall *v14)(CDUIViewHost *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  unsigned __int8 v16; // al
  int v17; // r8d
  struct DirectUI::IClassInfo *(__fastcall *v18)(CDUIViewHost *__hidden); // rax
  struct DirectUI::IClassInfo *v19; // rax
  unsigned __int8 v20; // al
  int v21; // r8d
  int v22; // r13d
  __int64 (__fastcall *v23)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  __int64 (__fastcall *v24)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  __int64 (__fastcall *v25)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  __int64 (__fastcall *v26)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  unsigned int ColorFromValue; // [rsp+20h] [rbp-38h]
  unsigned int v28; // [rsp+24h] [rbp-34h]
  int v29; // [rsp+28h] [rbp-30h]
  CDefView *v30; // [rsp+30h] [rbp-28h] BYREF

  if ( ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, CDefView **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v30) >= 0 )
  {
    v3 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
    if ( v3 == CDefView::SetColor )
      CDefView::SetColor(v30, VPCF_TEXT, 0x8FFFFFFF);
    else
      v3(v30, VPCF_TEXT, 2415919103u);
    v4 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
    if ( v4 == CDefView::SetColor )
      CDefView::SetColor(v30, VPCF_BACKGROUND, 0x8FFFFFFF);
    else
      v4(v30, VPCF_BACKGROUND, 2415919103u);
    v5 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
    if ( v5 == CDefView::SetColor )
      CDefView::SetColor(v30, VPCF_SORTCOLUMN, 0x8FFFFFFF);
    else
      v5(v30, VPCF_SORTCOLUMN, 2415919103u);
    v6 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
    if ( v6 == CDefView::SetColor )
      CDefView::SetColor(v30, VPCF_SUBTEXT, 0x8FFFFFFF);
    else
      v6(v30, VPCF_SUBTEXT, 2415919103u);
    v7 = *(__int64 (__fastcall **)(CDefView *__hidden, HBITMAP, enum VPWATERMARKFLAGS))(*(_QWORD *)v30 + 24LL);
    if ( v7 == CDefView::SetWatermark )
      CDefView::SetWatermark(v30, 0LL, VPWF_DEFAULT);
    else
      v7(v30, 0LL, VPWF_DEFAULT);
    if ( a2 )
    {
      v8 = DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(a2, v8, v9);
      v10 = DirectUI::Element::BackgroundProp();
      v12 = -1;
      v28 = GetColorFromValue(a2, v10, v11);
      v13 = -1;
      v14 = *(struct DirectUI::IClassInfo *(__fastcall **)(CDUIViewHost *__hidden))(*(_QWORD *)a2 + 280LL);
      if ( v14 == CDUIViewHost::GetClassInfoW )
        ClassInfoW = CDUIViewHost::GetClassInfoW(a2);
      else
        ClassInfoW = v14(a2);
      v16 = (*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *, wchar_t **))(*(_QWORD *)ClassInfoW + 72LL))(
              ClassInfoW,
              &off_180597600);
      v29 = v16;
      if ( v16 )
        v13 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_180597600, v17);
      v18 = *(struct DirectUI::IClassInfo *(__fastcall **)(CDUIViewHost *__hidden))(*(_QWORD *)a2 + 280LL);
      if ( v18 == CDUIViewHost::GetClassInfoW )
        v19 = CDUIViewHost::GetClassInfoW(a2);
      else
        v19 = v18(a2);
      v20 = (*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *, wchar_t **))(*(_QWORD *)v19 + 72LL))(
              v19,
              &off_1805975D0);
      v22 = v20;
      if ( v20 )
        v12 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_1805975D0, v21);
      if ( ColorFromValue != -1 && v28 != -1 && (v13 != -1 || !v29) && (!v22 || v12 != -1) )
      {
        v23 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
        if ( v23 == CDefView::SetColor )
          CDefView::SetColor(v30, VPCF_TEXT, ColorFromValue);
        else
          v23(v30, VPCF_TEXT, ColorFromValue);
        v24 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
        if ( v24 == CDefView::SetColor )
          CDefView::SetColor(v30, VPCF_BACKGROUND, v28);
        else
          v24(v30, VPCF_BACKGROUND, v28);
        if ( v13 != -1 )
        {
          v25 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
          if ( v25 == CDefView::SetColor )
            CDefView::SetColor(v30, VPCF_SORTCOLUMN, v13);
          else
            v25(v30, VPCF_SORTCOLUMN, v13);
        }
        if ( v12 != -1 )
        {
          v26 = *(__int64 (__fastcall **)(CDefView *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v30 + 32LL);
          if ( v26 == CDefView::SetColor )
            CDefView::SetColor(v30, VPCF_SUBTEXT, v12);
          else
            v26(v30, VPCF_SUBTEXT, v12);
        }
      }
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v30 + 16LL))(v30);
  }
}
