/*
 * XREFs of ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x180413800
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180412F10 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804136BC (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPrepareDiscDialog::_UpdateVolumeLabel(CPrepareDiscDialog *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  char *v4; // rax
  DirectUI::Value *v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v2);
  v4 = (char *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
                 Descendent,
                 &v5);
  if ( v4 )
    StringCchCopyW((char *)this + 36, 17LL, v4);
  else
    *((_WORD *)this + 18) = 0;
  if ( v5 )
    DirectUI::Value::Release(v5);
}
