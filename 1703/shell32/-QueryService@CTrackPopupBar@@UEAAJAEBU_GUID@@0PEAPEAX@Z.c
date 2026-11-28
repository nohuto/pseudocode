/*
 * XREFs of ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180197240
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18018CE50 (-QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18049F4D4 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x18049F970 (-Release@CAccessible@@UEAAKXZ.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AE090 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryService(
        CTrackPopupBar *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  HRESULT inited; // edi
  _QWORD *v10; // rbx
  __int16 v11; // cx
  __int64 v12; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  if ( v6 )
    return CMenuDeskBar::QueryService(this, a2, a3, a4);
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAccessible.Data4;
  if ( v8 )
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 8), a3, a4);
  inited = -2147024882;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x88);
  if ( v10 )
  {
    v11 = *((_WORD *)this + 128);
    v12 = *((_QWORD *)this + 33);
    v10[4] = 0LL;
    v10[5] = 0LL;
    v10[9] = 0LL;
    v10[10] = 0LL;
    v10[11] = 0LL;
    v10[12] = 0LL;
    v10[13] = 0LL;
    *((_DWORD *)v10 + 32) &= 0xFFFFFFF3;
    *((_DWORD *)v10 + 32) |= 2u;
    *v10 = &CAccessible::`vftable'{for `IAccessible'};
    v10[1] = &CAccessible::`vftable'{for `IEnumVARIANT'};
    v10[2] = &CAccessible::`vftable'{for `IOleWindow'};
    *((_DWORD *)v10 + 6) = 1;
    v10[7] = v12;
    *((_WORD *)v10 + 32) = v11;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    inited = CAccessible::InitAcc((CAccessible *)v10);
    if ( inited >= 0 )
      inited = QISearch(v10, &stru_180503510, a3, a4);
    CAccessible::Release((CAccessible *)v10);
  }
  return inited;
}
