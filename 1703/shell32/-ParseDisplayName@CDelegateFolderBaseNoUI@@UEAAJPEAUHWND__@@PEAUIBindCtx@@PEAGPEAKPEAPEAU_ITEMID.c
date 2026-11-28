/*
 * XREFs of ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18047C1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B8E44 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18047C7D0 (-s_CreateItemID@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::ParseDisplayName(
        CDelegateFolderBaseNoUI *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **pv,
        unsigned int *a7)
{
  struct _ITEMIDLIST_RELATIVE **v7; // r14
  int v12; // ebx
  __int64 v13; // rcx
  PWSTR v14; // rax
  PWSTR v15; // r15
  ITEMIDLIST *v16; // rdi
  int v17; // eax
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v21; // [rsp+50h] [rbp-10h] BYREF

  v7 = pv;
  v12 = -2147024809;
  if ( pv )
  {
    *pv = 0LL;
    if ( (int)GetObjectFromBindCtx(a3, L"DelegateNamedProperties", &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20) >= 0 )
    {
      v12 = CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID(v13, v20, &pv, *((_QWORD *)this + 3));
      if ( v12 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        return (unsigned int)v12;
      }
      v14 = StrChrW(a4, 0x5Cu);
      if ( v14 && (v15 = v14 + 1, v14[1]) )
      {
        v16 = (ITEMIDLIST *)pv;
        v12 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, struct _ITEMIDLIST_RELATIVE **, struct IBindCtx *, GUID *, __int64 *))(*(_QWORD *)this + 40LL))(
                this,
                pv,
                a3,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v19);
        if ( v12 < 0 )
        {
LABEL_14:
          CoTaskMemFree(v16);
          goto LABEL_15;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, PWSTR, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v19 + 24LL))(
                v19,
                a2,
                a3,
                v15,
                0LL,
                &v21,
                a7);
        if ( v12 >= 0 )
        {
          v17 = _ILCombineAndFree(v16, (ITEMIDLIST *)v21, (struct _ITEMIDLIST_RELATIVE **)&pv);
          v16 = (ITEMIDLIST *)pv;
          v12 = v17;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      else
      {
        v16 = (ITEMIDLIST *)pv;
        if ( a7 )
          (*(void (__fastcall **)(CDelegateFolderBaseNoUI *, __int64, struct _ITEMIDLIST_RELATIVE ***))(*(_QWORD *)this + 72LL))(
            this,
            1LL,
            &pv);
      }
      if ( v12 >= 0 )
      {
        *v7 = (struct _ITEMIDLIST_RELATIVE *)v16;
        v16 = 0LL;
      }
      goto LABEL_14;
    }
  }
  return (unsigned int)v12;
}
