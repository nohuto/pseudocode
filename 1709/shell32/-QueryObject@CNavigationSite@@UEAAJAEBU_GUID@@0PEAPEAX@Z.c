/*
 * XREFs of ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F1980
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800DA370 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rbx
  unsigned int v9; // r8d
  _QWORD *v10; // r9
  _QWORD *i; // rcx
  __int64 v12; // rax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( !v5 )
    return (unsigned int)QISearch((char *)this - 72, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  *a4 = 0LL;
  v7 = 0LL;
  v8 = *((_QWORD *)this - 7);
  v9 = -2147467263;
  if ( v8 )
  {
    v10 = (_QWORD *)*((_QWORD *)this - 8);
    for ( i = v10 + 1; ; i += 4 )
    {
      v12 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v12 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v12 )
        break;
      ++v7;
      v10 += 4;
      if ( v7 >= v8 )
        return v9;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v10 + 24LL))(
                           *v10,
                           a2,
                           a3,
                           a4);
  }
  return v9;
}
