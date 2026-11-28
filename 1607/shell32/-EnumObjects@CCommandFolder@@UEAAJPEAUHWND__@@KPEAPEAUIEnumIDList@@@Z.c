/*
 * XREFs of ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18002D4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x18002C740 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommandFolder::EnumObjects(
        CCommandFolder *this,
        unsigned __int64 a2,
        int a3,
        struct IEnumIDList **a4)
{
  _QWORD *v7; // rax
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x30, a2);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = 1;
    v7[3] = 0LL;
    *v7 = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
    v7[2] = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
    v7[4] = this;
    *((_DWORD *)v7 + 11) = a3;
    _InterlockedIncrement((volatile signed __int32 *)this + 14);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(
           v8,
           &`CCommandFolderEnum::QueryInterface'::`2'::qit,
           &GUID_000214f2_0000_0000_c000_000000000046,
           (void **)a4);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
