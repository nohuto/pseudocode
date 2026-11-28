/*
 * XREFs of COpenWithMenu_CreateInstance @ 0x180044E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x180044F50 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall COpenWithMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x70, (unsigned __int64)a2);
    v7 = v6;
    if ( v6 )
    {
      v6[3] = 0LL;
      *v6 = &COpenWithMenu::`vftable'{for `IContextMenu3'};
      v6[1] = &COpenWithMenu::`vftable'{for `IShellExtInit'};
      v6[2] = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
      v6[4] = &COpenWithMenu::`vftable'{for `IServiceProvider'};
      v6[5] = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
      *((_DWORD *)v6 + 12) = 1;
      v6[9] = 0LL;
      v6[13] = 0LL;
      v6[10] = 0LL;
      v6[11] = 0LL;
      v6[12] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180585B30, a2, a3);
      COpenWithMenu::Release((COpenWithMenu *)v7);
    }
  }
  return v5;
}
