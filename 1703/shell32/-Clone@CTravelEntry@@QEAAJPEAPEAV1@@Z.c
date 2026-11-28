/*
 * XREFs of ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180316C88
 * Callers:
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180316E20 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800A5130 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x180316F5C (-CloneHGlobal@@YAPEAXPEAX@Z.c)
 */

__int64 __fastcall CTravelEntry::Clone(CTravelEntry *this, struct CTravelEntry **a2)
{
  int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  const WCHAR *v8; // rcx
  PWSTR v9; // rax
  const WCHAR *v10; // rcx
  PWSTR v11; // rax
  const ITEMIDLIST *v12; // rcx
  LPITEMIDLIST v13; // rax
  _OWORD *v14; // rcx
  void *v15; // rcx
  void *v16; // rax

  *a2 = 0LL;
  if ( *((_DWORD *)this + 9) == 3 )
    return 2147500037LL;
  v5 = 0;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x90);
  v7 = v6;
  if ( v6 )
  {
    v6[5] = 0LL;
    v6[7] = 0LL;
    v6[10] = 0LL;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    v6[16] = 0LL;
    *v6 = &CTravelEntry::`vftable'{for `ITravelEntry'};
    v6[1] = &CTravelEntry::`vftable'{for `ITravelEntry2'};
    v6[2] = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
    v6[3] = &CTravelEntry::`vftable'{for `IPropertyBag'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    *((_DWORD *)v7 + 9) = *((_DWORD *)this + 9);
    *((_DWORD *)v7 + 18) = *((_DWORD *)this + 18);
    *((_DWORD *)v7 + 19) = *((_DWORD *)this + 19);
    v8 = (const WCHAR *)*((_QWORD *)this + 10);
    if ( v8 )
    {
      v9 = StrDupW(v8);
      v7[10] = v9;
      if ( !v9 )
        v5 = -2147024882;
    }
    v10 = (const WCHAR *)*((_QWORD *)this + 11);
    if ( v10 )
    {
      v11 = StrDupW(v10);
      v7[11] = v11;
      if ( !v11 )
        v5 = -2147024882;
    }
    v12 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
    if ( v12 )
    {
      v13 = ILClone(v12);
      v7[7] = v13;
      if ( !v13 )
        v5 = -2147024882;
    }
    else
    {
      v7[7] = 0LL;
    }
    if ( *((_QWORD *)this + 5) )
    {
      v14 = DirectUI::HAllocAndZero((DirectUI *)0x10);
      if ( v14 )
        *v14 = *(_OWORD *)*((_QWORD *)this + 5);
      else
        v14 = 0LL;
      v7[5] = v14;
      if ( !v14 )
        v5 = -2147024882;
    }
    v15 = (void *)*((_QWORD *)this + 8);
    if ( v15 )
    {
      v16 = CloneHGlobal(v15);
      v7[8] = v16;
      if ( !v16 )
        v5 = -2147024882;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v5 < 0 && v7 )
    CTravelEntry::Release((CTravelEntry *)v7);
  else
    *a2 = (struct CTravelEntry *)v7;
  return (unsigned int)v5;
}
