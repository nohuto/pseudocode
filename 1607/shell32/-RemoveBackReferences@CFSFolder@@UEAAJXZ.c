/*
 * XREFs of ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x18016F230
 * Callers:
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x18016D7D4 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ReleaseBackReference@CFSFolder@@UEAAJXZ @ 0x18010B2E0 (-ReleaseBackReference@CFSFolder@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::RemoveBackReferences(CFSFolder *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, CFSFolder **); // r9
  CFSFolder *v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  void (*v8)(void); // rax
  CFSFolder *v9; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, CFSFolder **))*((_QWORD *)this + 58);
  v3 = 0LL;
  v9 = 0LL;
  if ( v1 )
  {
    v4 = (**v1)(v1, &GUID_c938b119_d3ad_4d02_b5ee_164c2ec8160e, &v9);
    v3 = v9;
  }
  else
  {
    v4 = -2147467259;
  }
  if ( v4 >= 0 )
  {
    v8 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v8 == (char *)CFSFolder::ReleaseBackReference )
      CFSFolder::ReleaseBackReference(v3);
    else
      v8();
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v5 = *((_QWORD *)this + 58);
  *((_QWORD *)this + 58) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 92);
  *((_QWORD *)this + 92) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return 0LL;
}
