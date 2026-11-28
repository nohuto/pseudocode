/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F1A20
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180052800 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CNavigationSite::QueryService(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  HRESULT result; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  _QWORD *v12; // r8
  __int64 v13; // rcx
  CDefView *v14; // rcx
  int (__fastcall *v15)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v5 )
  {
    *a4 = 0LL;
    result = -2147467263;
    v10 = 0LL;
    if ( *((_QWORD *)this - 6) )
    {
      v11 = *((_QWORD *)this - 7);
      v12 = (_QWORD *)(v11 + 8);
      while ( 1 )
      {
        v13 = *v12 - *(_QWORD *)&a2->Data1;
        if ( *v12 == *(_QWORD *)&a2->Data1 )
          v13 = v12[1] - *(_QWORD *)a2->Data4;
        if ( !v13 )
          break;
        ++v10;
        v11 += 32LL;
        v12 += 4;
        if ( v10 >= *((_QWORD *)this - 6) )
          goto LABEL_10;
      }
      v14 = *(CDefView **)v11;
      v15 = *(int (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(**(_QWORD **)v11
                                                                                                  + 24LL);
      if ( v15 == CDefView::QueryService )
        result = CDefView::QueryService(v14, a2, a3, a4);
      else
        result = v15(v14, a2, a3, a4);
    }
  }
  else
  {
    result = QISearch((char *)this - 64, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  }
LABEL_10:
  if ( result < 0 )
    return IUnknown_QueryService(*((IUnknown **)this - 1), a2, a3, a4);
  return result;
}
