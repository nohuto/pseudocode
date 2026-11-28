/*
 * XREFs of ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x18019E2B0
 * Callers:
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180058394 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x180059AA0 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18006C6FC (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x18012C810 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18012CA80 (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x18012D510 (-SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18019BB1C (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::CreateEmptyAppLayout(
        const struct LAYOUT_ENVIRONMENT_DETAILS *a1,
        struct IAppLayout **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  void (__fastcall *v8)(RTL_SRWLOCK *, int, const RECT *); // rax
  void (__fastcall *v9)(RTL_SRWLOCK *, int, const RECT *); // rax
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, __int64, unsigned int, __int64); // rax
  int v11; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v16; // [rsp+58h] [rbp+28h] BYREF
  void *v17; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  v5 = CAppLayout_CreateInstance(a1, v4, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x579,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_13;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v7 = CAppLayoutItem::s_CreateInstance_Buffer(&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v16);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = 1405LL;
LABEL_21:
    v14 = (unsigned int)v7;
    goto LABEL_22;
  }
  v8 = *(void (__fastcall **)(RTL_SRWLOCK *, int, const RECT *))(*(_QWORD *)v16 + 96LL);
  if ( v8 == CAppLayoutItem::SetRect )
    CAppLayoutItem::SetRect((RTL_SRWLOCK *)v16, 0, (const RECT *)a1);
  else
    v8((RTL_SRWLOCK *)v16, 0, (const RECT *)a1);
  v9 = *(void (__fastcall **)(RTL_SRWLOCK *, int, const RECT *))(*(_QWORD *)v16 + 96LL);
  if ( v9 == CAppLayoutItem::SetRect )
    CAppLayoutItem::SetRect((RTL_SRWLOCK *)v16, 1, (const RECT *)a1);
  else
    v9((RTL_SRWLOCK *)v16, 1, (const RECT *)a1);
  v10 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, __int64, unsigned int, __int64))(*(_QWORD *)v17 + 208LL);
  if ( v10 == CAppLayout::AddItem )
    v11 = CAppLayout::AddItem((RTL_SRWLOCK *)v17, (__int64)v16, 0, 0LL);
  else
    v11 = v10((RTL_SRWLOCK *)v17, (__int64)v16, 0, 0LL);
  v6 = v11;
  if ( v11 < 0 )
  {
    v14 = (unsigned int)v11;
    v13 = 1408LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v14);
    goto LABEL_12;
  }
  v7 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IAppLayout **))v17)(
         v17,
         &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
         a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = 1411LL;
    goto LABEL_21;
  }
  v6 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  return v6;
}
