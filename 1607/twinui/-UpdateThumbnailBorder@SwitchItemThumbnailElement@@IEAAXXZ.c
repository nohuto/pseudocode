/*
 * XREFs of ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800ADF98
 * Callers:
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x1800AE200 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x1804363F0 (-v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800A9950 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180435EB0 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180435F04 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 */

void __fastcall SwitchItemThumbnailElement::UpdateThumbnailBorder(SwitchItemThumbnailElement *this)
{
  bool v2; // al
  CDCompAbstractThumbnail *v3; // rcx
  void (*v4)(void); // rax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 OuterBorderInfo; // rbx
  __int64 InnerBorderInfo; // rax
  int v9; // eax
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  int pvParam; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+34h] [rbp-14h]
  int v13; // [rsp+3Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 71) )
  {
    v2 = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
    if ( *((_DWORD *)this + 22) == 1 && (*((_DWORD *)this + 23) == 1 && !*((_QWORD *)this + 15) || !v2)
      || (pvParam = 16, v12 = 0LL, v13 = 0, SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0)) && (v12 & 1) != 0 )
    {
      v5 = (__int64 *)*((_QWORD *)this + 71);
      v6 = *v5;
      OuterBorderInfo = SwitchItemThumbnailElement::GetOuterBorderInfo(this, v10);
      InnerBorderInfo = SwitchItemThumbnailElement::GetInnerBorderInfo(this, &pvParam);
      v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v6 + 208))(v5, InnerBorderInfo, OuterBorderInfo);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF6,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          (const char *)(unsigned int)v9,
          v10[0]);
    }
    else
    {
      v3 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 71);
      v4 = *(void (**)(void))(*(_QWORD *)v3 + 216LL);
      if ( (char *)v4 == (char *)CDCompAbstractThumbnail::RemoveFrame )
        CDCompAbstractThumbnail::RemoveFrame(v3);
      else
        v4();
    }
  }
}
