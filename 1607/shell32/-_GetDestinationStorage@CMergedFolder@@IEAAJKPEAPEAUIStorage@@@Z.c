/*
 * XREFs of ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x18038AE88
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x18038AE88 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x18038C140 (-_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x18038A81C (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x18038AE88 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetDestinationStorage(
        CMergedFolder *this,
        unsigned int a2,
        struct IStorage **a3,
        __int64 a4)
{
  int Namespace; // ebx
  struct CMergedFldrNamespace *v6; // rsi
  CMergedFolder *v7; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  LPBC ppbc; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+6Ch] [rbp-94h]
  WCHAR v17[264]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0LL;
  Namespace = CMergedFolder::_FindNamespace(this, 256, 256, a4, (struct CMergedFldrNamespace **)&ppv);
  if ( Namespace >= 0 )
  {
    v6 = (struct CMergedFldrNamespace *)ppv;
  }
  else
  {
    v6 = CMergedFolder::_Namespace(this, 0);
    if ( v6 )
      Namespace = 0;
    if ( Namespace < 0 )
      goto LABEL_14;
  }
  Namespace = SHBindToParent(*((LPCITEMIDLIST *)v6 + 3), &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( Namespace < 0 )
    goto LABEL_14;
  LODWORD(ppbc) = 0x1000000;
  Namespace = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, LPBC *))(*(_QWORD *)ppv + 72LL))(
                ppv,
                1LL,
                &ppidlLast,
                &ppbc);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( Namespace < 0 )
    goto LABEL_14;
  ppbc = 0LL;
  Namespace = CreateBindCtx(0, &ppbc);
  if ( Namespace >= 0 )
  {
    v16 = 0;
    v15 = a2;
    ppidlLast = (LPCITEMIDLIST)16;
    Namespace = ((__int64 (__fastcall *)(LPBC, LPCITEMIDLIST *))ppbc->lpVtbl->SetBindOptions)(ppbc, &ppidlLast);
    if ( Namespace < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
  }
  if ( Namespace < 0
    || (Namespace = SHBindToObject(
                      0LL,
                      *((LPCITEMIDLIST *)v6 + 3),
                      ppbc,
                      &GUID_0000000b_0000_0000_c000_000000000046,
                      (void **)a3),
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc),
        Namespace < 0) )
  {
LABEL_14:
    v7 = (CMergedFolder *)*((_QWORD *)this + 18);
    if ( v7 )
    {
      Namespace = CMergedFolder::_GetDestinationStorage(v7, a2, (struct IStorage **)&ppv);
      if ( Namespace >= 0 )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 11));
        Namespace = DisplayNameOfW(*((CControlPanelCategoryFolder **)this + 18), ID, 1LL, v17, 0x104u);
        if ( Namespace >= 0 )
          Namespace = (*(__int64 (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v17, 2LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)Namespace;
}
