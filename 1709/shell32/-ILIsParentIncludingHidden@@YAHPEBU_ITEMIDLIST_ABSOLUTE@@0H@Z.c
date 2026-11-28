/*
 * XREFs of ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18002CAEC
 * Callers:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180034550 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180034C00 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x180196AB0 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002EC40 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ILCloneCB @ 0x18007A4D0 (ILCloneCB.c)
 */

__int64 __fastcall ILIsParentIncludingHidden(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // rax
  void *v8; // rdi

  v4 = 0;
  v5 = ILIsParent(a1, a2);
  if ( v5 )
  {
    v7 = ILCloneCB(a2, (unsigned int)(v5 - (_DWORD)a2));
    v8 = (void *)v7;
    if ( v7 )
    {
      v4 = ILIsEqualIncludingHiddenEx(v7, a1, 4294967294LL);
      CoTaskMemFree(v8);
    }
  }
  return v4;
}
