/*
 * XREFs of ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18048B850
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18048B420 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18048FB04 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItemVerbs::_NewEnum(CFolderItemVerbs *this, struct IUnknown **a2)
{
  HRESULT v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    v5 = -2147024882;
    v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 4) = 0;
      *((_DWORD *)v6 + 7) = 0;
      *v6 = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
      v6[1] = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
      *((_DWORD *)v6 + 6) = 1;
      v6[4] = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 20);
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180502270, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemVerbs::Release((CEnumFolderItemVerbs *)v7);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)this + 4) )
          return (unsigned int)MakeSafeForScripting(a2);
      }
    }
  }
  return (unsigned int)v5;
}
