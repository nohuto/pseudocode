/*
 * XREFs of ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x180155580
 * Callers:
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801554E0 (IDListsDifferOnlyByFilterOrStack.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x18028DB34 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1804F3328 (GetKnownFolderMatchForSQM.c)
 *     CreateSearchOnAnyFolder @ 0x1804F71E4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNonFilteredRoot(const struct _ITEMIDLIST_ABSOLUTE *a1, int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // edi
  ITEMIDLIST *i; // rbx
  BOOL v9; // edi
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+28h] [rbp-40h] BYREF
  int v12; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&ppv);
  if ( v6 >= 0 )
  {
    for ( i = (ITEMIDLIST *)ppv; ; ILRemoveLastID(i) )
    {
      if ( !i )
        goto LABEL_17;
      if ( !i->mkid.cb || SHBindToParent(i, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) < 0 )
        break;
      v9 = (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, ppidlLast, &v12) >= 0
        && (v12 == 2 || a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( !v9 )
        break;
    }
    if ( i->mkid.cb )
    {
LABEL_7:
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)i, a3);
      goto LABEL_8;
    }
LABEL_17:
    if ( !a1 || !*(_WORD *)a1 )
      goto LABEL_7;
    v6 = -2147467259;
LABEL_8:
    CoTaskMemFree(i);
  }
  return (unsigned int)v6;
}
