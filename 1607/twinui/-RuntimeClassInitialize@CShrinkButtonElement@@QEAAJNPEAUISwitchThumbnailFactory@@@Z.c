/*
 * XREFs of ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z @ 0x1800AEC84
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x180024AA8 (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@@Z @ 0x1800AE054 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 * Callees:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShrinkButtonElement::RuntimeClassInitialize(
        CShrinkButtonElement *this,
        double a2,
        struct ISwitchThumbnailFactory *a3)
{
  __int64 v5; // rcx
  CSwitchThumbnailFactory *v6; // rdi
  struct IDCompThumbnail **v7; // rsi
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int EmptyThumbnail; // eax
  unsigned int v11; // edi
  CSwitchThumbnailFactory *v12; // rdi
  struct IDCompThumbnail **v13; // r14
  __int64 v14; // rcx
  struct IDCompThumbnail *v15; // rdx
  __int64 (__fastcall *v16)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int v17; // eax
  CSwitchThumbnailFactory *v18; // rdi
  void **v19; // rbx
  void *v20; // rcx
  struct IDCompThumbnail *v21; // rdx
  __int64 (__fastcall *v22)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v26; // rdx
  void **v27; // [rsp+20h] [rbp-10h]
  int v28; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  *((double *)this + 26) = a2;
  if ( *((struct ISwitchThumbnailFactory **)this + 27) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)a3 + 8LL))(a3);
    v5 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = a3;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 27);
  v7 = (struct IDCompThumbnail **)((char *)this + 80);
  v8 = *((_QWORD *)this + 10);
  if ( v8 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v27 = (void **)((char *)this + 80);
  v9 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v6 + 112LL);
  if ( v9 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       v6,
                       0LL,
                       (struct tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       v27);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *))v9)(
                       v6,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v11 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v26 = 12LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      (const char *)v11,
      (int)v27);
    return v11;
  }
  v12 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 27);
  v13 = (struct IDCompThumbnail **)((char *)this + 240);
  v14 = *((_QWORD *)this + 30);
  if ( v14 )
  {
    *v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = *v7;
  v27 = (void **)((char *)this + 240);
  v16 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v12 + 112LL);
  if ( v16 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v17 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            v12,
            v15,
            (struct tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            v27);
  else
    v17 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *))v16)(
            v12,
            v15,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v11 = v17;
  if ( v17 < 0 )
  {
    v26 = 13LL;
    goto LABEL_27;
  }
  v18 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 27);
  v19 = (void **)((char *)this + 224);
  v20 = *v19;
  if ( *v19 )
  {
    *v19 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = *v13;
  v28 = (int)v19;
  v22 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)v18 + 112LL);
  if ( v22 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v23 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            v18,
            v21,
            (struct tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            v19);
  else
    v23 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *))v22)(
            v18,
            v21,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v24 = v23;
  if ( v23 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      (const char *)(unsigned int)v23,
      v28);
  return v24;
}
