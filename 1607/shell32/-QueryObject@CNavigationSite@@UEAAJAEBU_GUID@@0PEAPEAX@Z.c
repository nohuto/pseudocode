/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180137C70
 * Callers:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180137C10 (-QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B3730 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rbx
  HRESULT result; // eax
  __int64 v10; // r8
  _QWORD *i; // r9
  __int64 v12; // rcx
  CDefView *v13; // rcx
  __int64 (__fastcall *v14)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( !v5 )
    return QISearch((char *)this - 72, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  *a4 = 0LL;
  v7 = 0LL;
  v8 = *((_QWORD *)this - 7);
  result = -2147467263;
  if ( v8 )
  {
    v10 = *((_QWORD *)this - 8);
    for ( i = (_QWORD *)(v10 + 8); ; i += 4 )
    {
      v12 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v12 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v12 )
        break;
      ++v7;
      v10 += 32LL;
      if ( v7 >= v8 )
        return result;
    }
    v13 = *(CDefView **)v10;
    v14 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(**(_QWORD **)v10 + 24LL);
    if ( v14 == CDefView::QueryService )
      return CDefView::QueryService(v13, a2, a3, a4);
    else
      return v14(v13, a2, a3, a4);
  }
  return result;
}
