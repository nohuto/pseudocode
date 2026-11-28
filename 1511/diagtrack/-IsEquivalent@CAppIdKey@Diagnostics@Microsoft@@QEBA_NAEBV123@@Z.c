/*
 * XREFs of ?IsEquivalent@CAppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18003C804
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18003C8D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CAppIdKey::IsEquivalent(
        Microsoft::Diagnostics::CAppIdKey *this,
        const struct Microsoft::Diagnostics::CAppIdKey *a2)
{
  __int64 v4; // r9
  int v5; // edx
  _QWORD *v6; // r9
  int v7; // edx
  _QWORD *v8; // r9
  int v9; // eax
  int v10; // eax

  if ( *((_QWORD *)a2 + 3) < 8uLL )
    LODWORD(v4) = (_DWORD)a2;
  else
    v4 = *(_QWORD *)a2;
  if ( (unsigned int)std::wstring::compare((_DWORD)this, (_DWORD)a2, *((_QWORD *)this + 2), v4, *((_QWORD *)a2 + 2)) )
    return 0;
  v6 = (_QWORD *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v6 = (_QWORD *)*v6;
  if ( (unsigned int)std::wstring::compare((int)this + 32, v5, *((_QWORD *)this + 6), (_DWORD)v6, *((_QWORD *)a2 + 6)) )
    return 0;
  v8 = (_QWORD *)((char *)a2 + 64);
  if ( *((_QWORD *)a2 + 11) >= 8uLL )
    v8 = (_QWORD *)*v8;
  if ( (unsigned int)std::wstring::compare((int)this + 64, v7, *((_QWORD *)this + 10), (_DWORD)v8, *((_QWORD *)a2 + 10)) )
    return 0;
  if ( *((_DWORD *)this + 24) )
  {
    v9 = *((_DWORD *)a2 + 24);
    if ( v9 )
    {
      if ( *((_DWORD *)this + 24) != v9 )
        return 0;
    }
  }
  v10 = *((_DWORD *)this + 25);
  return !v10 || !*((_DWORD *)a2 + 25) || v10 == *((_DWORD *)a2 + 25);
}
