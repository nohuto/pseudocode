/*
 * XREFs of ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18055A940
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CBaseBar@@UEAAKXZ @ 0x18054BE30 (-Release@CBaseBar@@UEAAKXZ.c)
 *     ??0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18055C56C (--0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055CD40 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_CreateTrackPopup(
        CMenuStaticToolbar *this,
        int a2,
        struct _GUID *a3,
        void **a4)
{
  IUnknown *v7; // rbx
  int Interface; // ebp
  int v9; // eax
  int v10; // r14d
  CTrackPopupBar *v11; // r10
  IUnknown *v12; // rdi
  IUnknown *v13; // rcx

  v7 = 0LL;
  *a4 = 0LL;
  Interface = -2147024882;
  v9 = SendMessageW(*((HWND *)this + 2), 0x419u, a2, 0LL);
  v10 = v9;
  if ( v9 >= 0 && GetSubMenu(*((HMENU *)this + 40), v9) )
  {
    v11 = (CTrackPopupBar *)DirectUI::HAllocAndZero((DirectUI *)0x130);
    v12 = v11
        ? (IUnknown *)CTrackPopupBar::CTrackPopupBar(
                        v11,
                        *(void **)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 64LL),
                        v10,
                        *((HMENU *)this + 40),
                        *((HWND *)this + 37))
        : 0LL;
    if ( v12 )
    {
      Interface = CTrackPopupBar::QueryInterface((CTrackPopupBar *)v12, a3, a4);
      if ( Interface >= 0 )
      {
        v13 = (IUnknown *)*((_QWORD *)this + 5);
        if ( v13 )
          v7 = v13 + 12;
        IUnknown_SetSite(v12 + 17, v7);
      }
      PostMessageW(
        *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 32LL),
        g_nMBAutomation,
        *((_QWORD *)this + 40),
        v10);
      CBaseBar::Release((CBaseBar *)v12);
    }
  }
  return (unsigned int)Interface;
}
