/*
 * XREFs of ?v_PrepareAppRects@CAppTransitionTargetBase@@MEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001DDA0
 * Callers:
 *     ?v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F460 (-v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAU.c)
 * Callees:
 *     ?v_ShouldUseTempAppVisual@CAppArrangementSingleTransitionTarget@@EEBA_NXZ @ 0x18001F2A0 (-v_ShouldUseTempAppVisual@CAppArrangementSingleTransitionTarget@@EEBA_NXZ.c)
 *     ?GetAppRectOld@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180057E60 (-GetAppRectOld@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?GetAppRectNew@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180058040 (-GetAppRectNew@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionTargetBase::v_PrepareAppRects(
        CAppTransitionTargetBase *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  char *v6; // r8
  void (__fastcall *v8)(struct IAppLayoutOperationItem *, _QWORD, char *, struct IImmersiveApplicationManagerSafeForSyncCallouts *); // rax
  char *v9; // r8
  void (__fastcall *v10)(struct IAppLayoutOperationItem *, _QWORD, char *); // rax
  __int64 v11; // r9
  char *v12; // r8
  void (__fastcall *v13)(struct IAppLayoutOperationItem *, __int64, char *); // rax
  char *v14; // r8
  void (__fastcall *v15)(struct IAppLayoutOperationItem *, __int64, char *); // rax
  bool (__fastcall *v16)(CAppArrangementSingleTransitionTarget *__hidden); // rax
  bool ShouldUseTempAppVisual; // al

  v6 = (char *)this + 164;
  v8 = *(void (__fastcall **)(struct IAppLayoutOperationItem *, _QWORD, char *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)a2 + 56LL);
  if ( (char *)v8 == (char *)CAppLayoutOperationItem::GetAppRectOld )
    CAppLayoutOperationItem::GetAppRectOld(a2, 0LL, v6, a4);
  else
    v8(a2, 0LL, v6, a4);
  v9 = (char *)this + 180;
  v10 = *(void (__fastcall **)(struct IAppLayoutOperationItem *, _QWORD, char *))(*(_QWORD *)a2 + 72LL);
  if ( (char *)v10 == (char *)CAppLayoutOperationItem::GetAppRectNew )
    CAppLayoutOperationItem::GetAppRectNew(a2, 0LL, v9);
  else
    v10(a2, 0LL, v9);
  v12 = (char *)this + 196;
  v13 = *(void (__fastcall **)(struct IAppLayoutOperationItem *, __int64, char *))(*(_QWORD *)a2 + 56LL);
  if ( (char *)v13 == (char *)CAppLayoutOperationItem::GetAppRectOld )
    CAppLayoutOperationItem::GetAppRectOld(a2, 1LL, v12, v11);
  else
    v13(a2, 1LL, v12);
  v14 = (char *)this + 212;
  v15 = *(void (__fastcall **)(struct IAppLayoutOperationItem *, __int64, char *))(*(_QWORD *)a2 + 72LL);
  if ( (char *)v15 == (char *)CAppLayoutOperationItem::GetAppRectNew )
    CAppLayoutOperationItem::GetAppRectNew(a2, 1LL, v14);
  else
    v15(a2, 1LL, v14);
  v16 = *(bool (__fastcall **)(CAppArrangementSingleTransitionTarget *__hidden))(*(_QWORD *)this + 72LL);
  if ( v16 == CAppArrangementSingleTransitionTarget::v_ShouldUseTempAppVisual )
    ShouldUseTempAppVisual = CAppArrangementSingleTransitionTarget::v_ShouldUseTempAppVisual(this);
  else
    ShouldUseTempAppVisual = v16(this);
  if ( ShouldUseTempAppVisual )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct ITemporaryAppVisual *, _QWORD, char *))(*(_QWORD *)a3 + 24LL))(
        a3,
        0LL,
        (char *)this + 228);
      (*(void (__fastcall **)(struct ITemporaryAppVisual *, __int64, char *))(*(_QWORD *)a3 + 24LL))(
        a3,
        1LL,
        (char *)this + 244);
    }
  }
}
