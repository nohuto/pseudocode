/*
 * XREFs of ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x18052D49C
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x180021A10 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180043294 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerOperation::AddViewToNewLayout(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3,
        unsigned int a4)
{
  int Instance_View; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  Instance_View = CAppLayoutItem::s_CreateInstance_View(a2, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, v12);
  v9 = Instance_View;
  if ( Instance_View >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v12[0] + 96LL))(v12[0], 0LL, a3);
    (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v12[0] + 96LL))(v12[0], 1LL, a3);
    Instance_View = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 208LL))(
                      *(_QWORD *)(a1 + 48),
                      v12[0],
                      a4,
                      0LL);
    v9 = Instance_View;
    if ( Instance_View >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 376LL;
  }
  else
  {
    v10 = 373LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)Instance_View);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return v9;
}
