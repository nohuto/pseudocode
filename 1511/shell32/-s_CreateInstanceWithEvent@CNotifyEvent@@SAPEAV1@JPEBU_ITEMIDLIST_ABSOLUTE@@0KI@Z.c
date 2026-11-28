/*
 * XREFs of ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18000C31C
 * Callers:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800FCC18 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180101128 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800CC324 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

struct _ITEMIDLIST_RELATIVE **__fastcall CNotifyEvent::s_CreateInstanceWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        unsigned int a5)
{
  _DWORD *v9; // rax
  struct _ITEMIDLIST_RELATIVE **v10; // rbx
  int v11; // eax

  v9 = DirectUI::HAllocAndZero((DirectUI *)0x28, (unsigned __int64)a2);
  v10 = (struct _ITEMIDLIST_RELATIVE **)v9;
  if ( v9 )
  {
    *v9 = a1;
    v9[6] = a4;
    v9[7] = a5;
    v9[8] = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = 0;
    if ( a2 )
    {
      v11 = SHILClone(a2, v10 + 1);
      if ( v11 < 0 )
        goto LABEL_11;
    }
    if ( a3 )
      v11 = SHILClone(a3, v10 + 2);
    if ( v11 < 0 )
    {
LABEL_11:
      CNotifyEvent::Release((CNotifyEvent *)v10);
      return 0LL;
    }
  }
  return v10;
}
