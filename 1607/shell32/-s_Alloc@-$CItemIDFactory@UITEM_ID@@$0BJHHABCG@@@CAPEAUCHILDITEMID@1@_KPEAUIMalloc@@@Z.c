/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1803CF208
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18033FFC4 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180370150 (-s_CreateItemID@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18038FB00 (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEA.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803CF290 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1804AD930 (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEA.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1804F9AEC (-s_CreateItemID@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUI.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemIDFactory<ITEM_ID,427229478>::s_Alloc(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  _WORD *v3; // rbx
  size_t v4; // rdi
  _WORD *v5; // rax

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v4 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v5 = CoTaskMemAlloc(a1 + 8);
  v3 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, v4);
    v3[2] = v2;
    *v3 = v4 - 2;
  }
  return (__int64)v3;
}
