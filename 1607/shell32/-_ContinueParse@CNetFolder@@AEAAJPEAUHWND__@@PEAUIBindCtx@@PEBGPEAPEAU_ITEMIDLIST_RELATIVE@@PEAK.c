/*
 * XREFs of ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016C454
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803D5D88 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180078F10 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801022A0 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18016B390 (-GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18027AEF0 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 */

__int64 __fastcall CNetFolder::_ContinueParse(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        struct _ITEMIDLIST_RELATIVE **a5,
        unsigned int *a6)
{
  unsigned __int16 *v6; // rdi
  CDefView *v10; // rcx
  int AttributesOf; // ebx
  CAggregatedUnknown::CUnkInner *v13; // rcx
  __int64 (__fastcall *v14)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **); // rax
  int v15; // eax
  int (*v16)(CFSFolder *__hidden, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *); // rax
  int v17; // eax
  void *v18; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+48h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *ID; // [rsp+50h] [rbp-18h] BYREF

  v6 = a4;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, a4);
    v10 = WPP_GLOBAL_Control;
  }
  AttributesOf = 0;
  if ( v6 )
  {
    if ( *v6 == 92 )
      ++v6;
    if ( v6 && *v6 )
    {
      v13 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)this + 3);
      v14 = **(__int64 (__fastcall ***)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))v13;
      if ( v14 == CAggregatedUnknown::CUnkInner::QueryInterface )
        v15 = CAggregatedUnknown::CUnkInner::QueryInterface(v13, &GUID_000214e6_0000_0000_c000_000000000046, &v18);
      else
        v15 = v14(v13, &GUID_000214e6_0000_0000_c000_000000000046, &v18);
      AttributesOf = v15;
      if ( v15 < 0 )
        goto LABEL_29;
      AttributesOf = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, GUID *, struct _ITEMID_CHILD **))(*(_QWORD *)v18 + 40LL))(
                       v18,
                       *a5,
                       0LL,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &ID);
      if ( AttributesOf >= 0 )
      {
        v16 = *(int (**)(CFSFolder *__hidden, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)ID + 24LL);
        if ( v16 == CFSFolder::ParseDisplayName )
          v17 = CFSFolder::ParseDisplayName(ID, a2, a3, v6, 0LL, &v19, a6);
        else
          v17 = ((__int64 (__fastcall *)(struct _ITEMID_CHILD *, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))v16)(
                  ID,
                  a2,
                  a3,
                  v6,
                  0LL,
                  &v19,
                  a6);
        AttributesOf = v17;
        if ( v17 >= 0 )
          AttributesOf = _ILCombineAndFree((ITEMIDLIST *)*a5, (ITEMIDLIST *)v19, a5);
        (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)ID + 16LL))(ID);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
LABEL_24:
      if ( AttributesOf >= 0 )
      {
LABEL_25:
        v10 = WPP_GLOBAL_Control;
        goto LABEL_10;
      }
LABEL_29:
      Pidl_Set((volatile __int64 *)a5, 0LL);
      goto LABEL_25;
    }
  }
  if ( a6 )
  {
    ID = (struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)*a5);
    AttributesOf = CNetFolder::GetAttributesOf((CNetFolder *)((char *)this + 48), 1u, &ID, a6);
    goto LABEL_24;
  }
LABEL_10:
  if ( v10 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 )
    WPP_SF_d(*((_QWORD *)v10 + 2), 11LL, &WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, (unsigned int)AttributesOf);
  return (unsigned int)AttributesOf;
}
