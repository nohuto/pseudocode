/*
 * XREFs of ?GetSortAlias@@YAJAEBU_tagpropertykey@@PEAU1@@Z @ 0x1801939CC
 * Callers:
 *     ?PreferSortByColumnId@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAI@Z @ 0x1801737F0 (-PreferSortByColumnId@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAI@Z.c)
 *     ?PreferSortByColumnIdImpl@@YAJAEBU_tagpropertykey@@PEBUCOLUMN_INFO@@IPEAI@Z @ 0x1803DDE24 (-PreferSortByColumnIdImpl@@YAJAEBU_tagpropertykey@@PEBUCOLUMN_INFO@@IPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSortAlias(const struct _tagpropertykey *a1, struct _tagpropertykey *a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a2 = PKEY_Null;
  v3 = PSGetPropertyDescription(a1, &GUID_f67104fc_2af9_46fd_b32d_243c1404f3d1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppv + 192LL))(
           ppv,
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v5 + 24LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
