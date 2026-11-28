/*
 * XREFs of ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800CE1E0
 * Callers:
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800FCDF0 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180101128 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180102E40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x180220258 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ILCloneCB @ 0x1800C4BF8 (ILCloneCB.c)
 *     ILIsEqualIncludingHiddenEx @ 0x1800CE24C (ILIsEqualIncludingHiddenEx.c)
 *     _ILIsParent @ 0x18010B230 (_ILIsParent.c)
 */

__int64 __fastcall ILIsParentIncludingHidden(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  char *v7; // rax
  char *v8; // rdi

  v4 = 0;
  v5 = ILIsParent(a1, a2);
  if ( v5 )
  {
    v7 = ILCloneCB(a2, (unsigned int)(v5 - (_DWORD)a2));
    v8 = v7;
    if ( v7 )
    {
      v4 = ILIsEqualIncludingHiddenEx(v7, a1, 4294967294LL);
      CoTaskMemFree(v8);
    }
  }
  return v4;
}
