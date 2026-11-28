/*
 * XREFs of ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E2DD0
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7888 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800EA410 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x1800E2E44 (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800EE440 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 */

void __fastcall CAnyAlias::Activate(CAnyAlias *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rdi

  *((_DWORD *)this + 10) = 0;
  if ( (*((_BYTE *)this + 104) & 1) != 0 && CAnyAlias::ShouldReceiveInterrupt(this) )
  {
    v6 = TranslateAliasWithEvent(
           0,
           a2,
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1));
    CoTaskMemFree(0LL);
    if ( v6 )
      CChangeNotify::AddInterruptSource(*((CChangeNotify **)this + 6), v6, a3, 0LL);
    CoTaskMemFree(v6);
  }
  ++*((_DWORD *)this + 21);
}
