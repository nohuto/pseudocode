/*
 * XREFs of ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x18028F5BC
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18028F7B8 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedFilters(__int64 a1, HDPA *a2)
{
  int i; // ebx
  __int64 v4; // rcx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[4]; // [rsp+44h] [rbp-24h] BYREF

  i = 0;
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 )
  {
    v6 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v10); i >= 0; ++v6 )
    {
      if ( v6 >= v10 )
        break;
      i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
            *(_QWORD *)(a1 + 136),
            v6,
            &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
            &v8);
      if ( i >= 0 )
      {
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 40LL))(v8, v11);
        if ( (v11[0] & 2) != 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v8 + 72LL))(
                v8,
                &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                &v9);
          if ( i >= 0 )
          {
            i = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, v9);
            if ( i < 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)i;
}
