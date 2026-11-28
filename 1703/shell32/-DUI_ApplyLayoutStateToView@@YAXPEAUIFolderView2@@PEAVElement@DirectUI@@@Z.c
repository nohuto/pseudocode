/*
 * XREFs of ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x1800C5670
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18007B5F0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18007C994 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x18003A590 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?SetWatermark@CDefView@@UEAAJPEAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z @ 0x18003A5F0 (-SetWatermark@CDefView@@UEAAJPEAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z.c)
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800C5910 (-GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_ApplyLayoutStateToView(struct IFolderView2 *a1, struct DirectUI::Element *a2)
{
  __int64 (__fastcall *v3)(CDefView *, enum VPCOLORFLAGS, int); // rax
  __int64 (__fastcall *v4)(CDefView *, enum VPCOLORFLAGS, int); // rax
  __int64 (__fastcall *v5)(CDefView *, enum VPCOLORFLAGS, int); // rax
  __int64 (__fastcall *v6)(CDefView *, enum VPCOLORFLAGS, int); // rax
  __int64 (__fastcall *v7)(CDefView *, HBITMAP, unsigned int); // rax
  const struct DirectUI::PropertyInfo *v8; // rax
  int v9; // r8d
  unsigned int ColorFromValue; // r14d
  const struct DirectUI::PropertyInfo *v11; // rax
  int v12; // r8d
  unsigned int v13; // r15d
  unsigned int v14; // esi
  __int64 v15; // rax
  unsigned __int8 v16; // al
  int v17; // r8d
  int v18; // r12d
  unsigned int v19; // ebx
  __int64 v20; // rax
  unsigned __int8 v21; // al
  int v22; // r8d
  int v23; // ebp
  CDefView *v24; // [rsp+20h] [rbp-48h] BYREF

  if ( ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, CDefView **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v24) >= 0 )
  {
    v3 = *(__int64 (__fastcall **)(CDefView *, enum VPCOLORFLAGS, int))(*(_QWORD *)v24 + 32LL);
    if ( v3 == CDefView::SetColor )
      CDefView::SetColor(v24, VPCF_TEXT, -1879048193);
    else
      v3(v24, VPCF_TEXT, -1879048193);
    v4 = *(__int64 (__fastcall **)(CDefView *, enum VPCOLORFLAGS, int))(*(_QWORD *)v24 + 32LL);
    if ( v4 == CDefView::SetColor )
      CDefView::SetColor(v24, VPCF_BACKGROUND, -1879048193);
    else
      v4(v24, VPCF_BACKGROUND, -1879048193);
    v5 = *(__int64 (__fastcall **)(CDefView *, enum VPCOLORFLAGS, int))(*(_QWORD *)v24 + 32LL);
    if ( v5 == CDefView::SetColor )
      CDefView::SetColor(v24, VPCF_SORTCOLUMN, -1879048193);
    else
      v5(v24, VPCF_SORTCOLUMN, -1879048193);
    v6 = *(__int64 (__fastcall **)(CDefView *, enum VPCOLORFLAGS, int))(*(_QWORD *)v24 + 32LL);
    if ( v6 == CDefView::SetColor )
      CDefView::SetColor(v24, VPCF_SUBTEXT, -1879048193);
    else
      v6(v24, VPCF_SUBTEXT, -1879048193);
    v7 = *(__int64 (__fastcall **)(CDefView *, HBITMAP, unsigned int))(*(_QWORD *)v24 + 24LL);
    if ( v7 == CDefView::SetWatermark )
      CDefView::SetWatermark(v24, 0LL, 0);
    else
      v7(v24, 0LL, 0);
    if ( a2 )
    {
      v8 = DirectUI::Element::ForegroundProp();
      ColorFromValue = GetColorFromValue(a2, v8, v9);
      v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
      v13 = GetColorFromValue(a2, v11, v12);
      v14 = -1;
      v15 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v16 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v15 + 72LL))(v15, &off_1804F78D0);
      v18 = v16;
      if ( v16 )
        v14 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_1804F78D0, v17);
      v19 = -1;
      v20 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      v21 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v20 + 72LL))(v20, &off_1804F7900);
      v23 = v21;
      if ( v21 )
        v19 = GetColorFromValue(a2, (const struct DirectUI::PropertyInfo *)&off_1804F7900, v22);
      if ( ColorFromValue != -1 && v13 != -1 && (!v18 || v14 != -1) && (!v23 || v19 != -1) )
      {
        (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, 1LL, ColorFromValue);
        (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, 2LL, v13);
        if ( v14 != -1 )
          (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, 3LL, v14);
        if ( v19 != -1 )
          (*(void (__fastcall **)(CDefView *, __int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, 4LL, v19);
      }
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v24 + 16LL))(v24);
  }
}
