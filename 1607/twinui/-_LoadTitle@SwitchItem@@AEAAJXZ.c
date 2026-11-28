/*
 * XREFs of ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1801461BC
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x180145DC8 (-RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z @ 0x180145F8C (-_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180149B4C (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem::_LoadTitle(ApplicationViewHelpers **this)
{
  unsigned __int16 **v2; // r8
  ApplicationViewHelpers *v3; // rcx
  int ViewTitle; // eax
  unsigned int v5; // edi
  ApplicationViewHelpers *v6; // rcx
  void *v7; // rsi
  ApplicationViewHelpers *v8; // rdi
  ApplicationViewHelpers *v9; // rbx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  pv = 0LL;
  v12 = -1LL;
  v13 = -1LL;
  if ( (int)SwitchItem::_LoadTitleFromWinRTFrame((SwitchItem *)this, (unsigned __int16 **)&pv) >= 0 )
    goto LABEL_5;
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v3 = this[11];
  v12 = -1LL;
  v13 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(v3, (unsigned __int16 **)&pv, v2);
  v5 = ViewTitle;
  if ( ViewTitle < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      (const char *)(unsigned int)ViewTitle);
    v7 = pv;
  }
  else
  {
LABEL_5:
    v6 = this[1];
    if ( v6 )
    {
      CoTaskMemFree(v6);
      this[1] = 0LL;
    }
    v7 = 0LL;
    this[2] = (ApplicationViewHelpers *)v12;
    this[3] = (ApplicationViewHelpers *)v13;
    this[1] = (ApplicationViewHelpers *)pv;
    v8 = this[4];
    v9 = (ApplicationViewHelpers *)((char *)v8 + 8 * (_QWORD)this[5]);
    while ( v8 != v9 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 24LL))(*(_QWORD *)v8);
      v8 = (ApplicationViewHelpers *)((char *)v8 + 8);
    }
    v5 = 0;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v5;
}
