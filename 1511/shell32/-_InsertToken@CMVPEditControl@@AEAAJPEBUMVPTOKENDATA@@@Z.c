/*
 * XREFs of ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18039C7D0
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18039AACC (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x18039C91C (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18039C9EC (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180398968 (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z @ 0x18039C774 (-_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_InsertToken(HWND *this, const struct MVPTOKENDATA *a2, const struct _GUID *a3)
{
  int inserted; // esi
  void *v6; // [rsp+20h] [rbp-29h] BYREF
  _reobject v7; // [rsp+30h] [rbp-19h] BYREF

  inserted = CMVPToken_CreateInstance(this[44], a2, a3, &v6);
  if ( inserted >= 0 )
  {
    memset_0(&v7.cp, 0, 0x44uLL);
    v7.cp = -1;
    v7.cbStruct = 72;
    v7.dwFlags = 46;
    v7.dvaspect = 1;
    v7.poleobj = (LPOLEOBJECT)v6;
    inserted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)v6 + 120LL))(v6, &v7.clsid);
    if ( inserted >= 0 )
    {
      inserted = (*(__int64 (__fastcall **)(HWND, LPOLECLIENTSITE *))(*(_QWORD *)this[49] + 24LL))(
                   this[49],
                   &v7.polesite);
      if ( inserted >= 0 )
      {
        inserted = ((__int64 (__fastcall *)(LPOLEOBJECT, LPOLECLIENTSITE))v7.poleobj->lpVtbl[1].QueryInterface)(
                     v7.poleobj,
                     v7.polesite);
        if ( inserted >= 0 )
          inserted = CMVPEditControl::_InsertObject((CMVPEditControl *)this, &v7);
        ((void (__fastcall *)(LPOLECLIENTSITE))v7.polesite->lpVtbl->Release)(v7.polesite);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)inserted;
}
