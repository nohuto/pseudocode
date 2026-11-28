/*
 * XREFs of ?IsEquivalent@CAppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18001338C
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180011F80 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CAppIdKey::IsEquivalent(
        Microsoft::Diagnostics::CAppIdKey *this,
        const struct Microsoft::Diagnostics::CAppIdKey *a2)
{
  const struct Microsoft::Diagnostics::CAppIdKey *v2; // r8
  Microsoft::Diagnostics::CAppIdKey *v3; // r9
  __int64 v4; // r10
  int v6; // eax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9; // r10
  int v10; // eax
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // r10
  int v14; // eax
  int v15; // eax
  int v16; // eax

  v2 = a2;
  v3 = this;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const struct Microsoft::Diagnostics::CAppIdKey **)a2;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::CAppIdKey **)this;
  v4 = *((_QWORD *)v3 + 2);
  if ( v4 != *((_QWORD *)v2 + 2) )
    return 0;
  if ( v4 )
  {
    while ( *(_WORD *)this == *(_WORD *)a2 )
    {
      this = (Microsoft::Diagnostics::CAppIdKey *)((char *)this + 2);
      a2 = (const struct Microsoft::Diagnostics::CAppIdKey *)((char *)a2 + 2);
      if ( !--v4 )
        goto LABEL_10;
    }
    v6 = *(_WORD *)this < *(_WORD *)a2 ? -1 : 1;
  }
  else
  {
LABEL_10:
    v6 = 0;
  }
  if ( v6 )
    return 0;
  v7 = (_QWORD *)((char *)v2 + 32);
  v8 = (_QWORD *)((char *)v3 + 32);
  if ( *((_QWORD *)v2 + 7) >= 8uLL )
    v7 = (_QWORD *)*v7;
  if ( *((_QWORD *)v3 + 7) >= 8uLL )
    v8 = (_QWORD *)*v8;
  v9 = *((_QWORD *)v3 + 6);
  if ( v9 != *((_QWORD *)v2 + 6) )
    return 0;
  if ( v9 )
  {
    while ( *(_WORD *)v8 == *(_WORD *)v7 )
    {
      v8 = (_QWORD *)((char *)v8 + 2);
      v7 = (_QWORD *)((char *)v7 + 2);
      if ( !--v9 )
        goto LABEL_20;
    }
    v10 = *(_WORD *)v8 < *(_WORD *)v7 ? -1 : 1;
  }
  else
  {
LABEL_20:
    v10 = 0;
  }
  if ( v10 )
    return 0;
  v11 = (_QWORD *)((char *)v2 + 64);
  v12 = (_QWORD *)((char *)v3 + 64);
  if ( *((_QWORD *)v2 + 11) >= 8uLL )
    v11 = (_QWORD *)*v11;
  if ( *((_QWORD *)v3 + 11) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v13 = *((_QWORD *)v3 + 10);
  if ( v13 != *((_QWORD *)v2 + 10) )
    return 0;
  if ( v13 )
  {
    while ( *(_WORD *)v12 == *(_WORD *)v11 )
    {
      v12 = (_QWORD *)((char *)v12 + 2);
      v11 = (_QWORD *)((char *)v11 + 2);
      if ( !--v13 )
        goto LABEL_30;
    }
    v14 = *(_WORD *)v12 < *(_WORD *)v11 ? -1 : 1;
  }
  else
  {
LABEL_30:
    v14 = 0;
  }
  if ( v14 )
    return 0;
  if ( *((_DWORD *)v3 + 24) )
  {
    v15 = *((_DWORD *)v2 + 24);
    if ( v15 )
    {
      if ( *((_DWORD *)v3 + 24) != v15 )
        return 0;
    }
  }
  v16 = *((_DWORD *)v3 + 25);
  return !v16 || !*((_DWORD *)v2 + 25) || v16 == *((_DWORD *)v2 + 25);
}
