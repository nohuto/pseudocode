/*
 * XREFs of ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800220D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x180022300 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800BECF8 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1800BF410 (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x1804F6B98 (IUnknown_SetPropertyKeyAndValue.c)
 */

__int64 __fastcall CListViewHost::GetSubItemControl(
        CListViewHost *this,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int VisibleItem; // ebx
  CListViewHost *v9; // rsi
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  struct IItem *v13; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v15; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  VisibleItem = -2147467259;
  *a5 = 0LL;
  if ( *((_QWORD *)this + 38) )
  {
    v9 = (CListViewHost *)((char *)this - 24);
    VisibleItem = CListViewHost::_MapSubItemToKey((CListViewHost *)((char *)this - 24), a3, &v15);
    if ( VisibleItem >= 0 )
    {
      VisibleItem = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64, GUID *, __int64 *))(**((_QWORD **)this + 43) + 248LL))(
                      *((_QWORD *)this + 43),
                      &v15,
                      1LL,
                      &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                      &v12);
      if ( VisibleItem >= 0 )
      {
        v13 = 0LL;
        VisibleItem = CListViewHost::_GetVisibleItem(v9, a2, &v13);
        if ( VisibleItem >= 0 )
        {
          VisibleItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v13 + 24LL))(
                          v13,
                          0LL,
                          &v15,
                          &pvar,
                          v14);
          if ( VisibleItem >= 0 )
          {
            VisibleItem = IUnknown_SetPropertyKeyAndValue(v12, &v15, &pvar);
            if ( VisibleItem >= 0 )
            {
              FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(v9, &v15);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 112LL))(
                v12,
                (unsigned int)FormatDisplayFlagsForKey);
              VisibleItem = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a4, a5);
            }
            PropVariantClear(&pvar);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
      }
    }
  }
  return (unsigned int)VisibleItem;
}
