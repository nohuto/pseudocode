/*
 * XREFs of ?SetDisabledButton@CScrollButtonContainer@@UEAAXW4ScrollButton@@@Z @ 0x180014420
 * Callers:
 *     ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x180141020 (-UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetEnabled@CGlyphButtonElement@@UEAAX_N@Z @ 0x180014500 (-SetEnabled@CGlyphButtonElement@@UEAAX_N@Z.c)
 *     ??$As@UIGlyphButton@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlyphButton@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014758 (--$As@UIGlyphButton@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollButtonContainer::SetDisabledButton(__int64 a1, int a2)
{
  bool v2; // si
  bool v4; // di
  int v5; // eax
  _BOOL8 v6; // rdx
  void (__fastcall *v7)(CGlyphButtonElement *__hidden, bool); // rax
  int v8; // eax
  _BOOL8 v9; // rdx
  void (__fastcall *v10)(CGlyphButtonElement *__hidden, bool); // rax
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CGlyphButtonElement *v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = 1;
  v4 = 1;
  if ( a2 == 1 )
    v2 = 0;
  else
    v4 = a2 != 2;
  v14 = 0LL;
  v5 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IGlyphButton>(a1 + 200, &v14);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x90,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      (const char *)(unsigned int)v5,
      v12);
  }
  else
  {
    LOBYTE(v6) = v2;
    v7 = *(void (__fastcall **)(CGlyphButtonElement *__hidden, bool))(*(_QWORD *)v14 + 32LL);
    if ( v7 == CGlyphButtonElement::SetEnabled )
      CGlyphButtonElement::SetEnabled(v14, v2);
    else
      v7(v14, v6);
  }
  v8 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IGlyphButton>(a1 + 192, &v14);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x95,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      (const char *)(unsigned int)v8,
      v12);
  }
  else
  {
    LOBYTE(v9) = v4;
    v10 = *(void (__fastcall **)(CGlyphButtonElement *__hidden, bool))(*(_QWORD *)v14 + 32LL);
    if ( v10 == CGlyphButtonElement::SetEnabled )
      CGlyphButtonElement::SetEnabled(v14, v4);
    else
      v10(v14, v9);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
}
