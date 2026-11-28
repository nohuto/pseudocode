/*
 * XREFs of ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800167F4
 * Callers:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180058B30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C1A5C (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct _ITEMIDLIST_RELATIVE **__fastcall CNotifyEvent::s_CreateInstanceWithEvent(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        unsigned int a5)
{
  struct _ITEMIDLIST_RELATIVE **v9; // rax
  struct _ITEMIDLIST_RELATIVE **v10; // rbx
  int v11; // eax

  v9 = (struct _ITEMIDLIST_RELATIVE **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    *(_DWORD *)v9 = a1;
    *((_DWORD *)v9 + 6) = a4;
    *((_DWORD *)v9 + 7) = a5;
    *((_DWORD *)v9 + 8) = 1;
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
