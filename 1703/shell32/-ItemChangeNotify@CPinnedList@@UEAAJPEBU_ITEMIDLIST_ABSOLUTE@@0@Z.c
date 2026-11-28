/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EBDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x180030328 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     SHILAliasTranslate @ 0x180060020 (SHILAliasTranslate.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802B77B8 (--1CPinList@@QEAA@XZ.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803EB298 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803EC03C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803ED3CC (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1803EE030 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1803EE0C0 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803EE5C0 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x180481944 (SimpleToRealIDListWithContext.c)
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(CPinnedList *this, ITEMIDLIST *a2, ITEMIDLIST *a3)
{
  ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r15
  int v6; // ebx
  __int64 v7; // rdx
  WCHAR *v8; // r13
  struct CPinnedList *v9; // rdi
  WCHAR *v10; // r14
  struct _ITEMIDLIST_ABSOLUTE *v11; // r12
  __int64 v12; // rcx
  const struct _ITEMIDLIST_RELATIVE **Pidl; // rdi
  __int64 v14; // rcx
  const struct _ITEMIDLIST_RELATIVE *v15; // r14
  const struct _ITEMIDLIST_RELATIVE *v17; // [rsp+30h] [rbp-39h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+38h] [rbp-31h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-21h] BYREF
  struct CPinnedList *v21; // [rsp+50h] [rbp-19h]
  LPVOID pv; // [rsp+58h] [rbp-11h]
  LPVOID v23; // [rsp+60h] [rbp-9h]
  LPCITEMIDLIST pidl1; // [rsp+68h] [rbp-1h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+70h] [rbp+7h] BYREF
  __int128 v26; // [rsp+78h] [rbp+Fh] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    SHILAliasTranslate(a2, (__int64)a2, 63, (LPITEMIDLIST *)&pidl1);
    pv = (LPVOID)pidl1;
    if ( pidl1 )
      v4 = pidl1;
    SHILAliasTranslate(v3, v7, 63, (LPITEMIDLIST *)&pidl2);
    v23 = (LPVOID)pidl2;
    if ( pidl2 )
      v3 = (ITEMIDLIST *)pidl2;
    v8 = 0LL;
    v9 = (CPinnedList *)((char *)this - 16);
    lpString1 = 0LL;
    v10 = 0LL;
    v21 = v9;
    v11 = 0LL;
    lpString2 = 0LL;
    v18 = 0LL;
    v26 = 0LL;
    if ( (int)CPinList::Load((CPinList *)&v26, v9) < 0 )
    {
      v6 = -2147024882;
      goto LABEL_19;
    }
    Pidl = (const struct _ITEMIDLIST_RELATIVE **)CPinList::FindPidl((HDSA *)&v26, v4, 0LL);
    if ( !Pidl )
    {
      v6 = -2147023728;
      goto LABEL_17;
    }
    v6 = SimpleToRealIDListWithContext(v12, 1LL, v3, &v17);
    if ( v6 < 0 )
    {
LABEL_26:
      CoTaskMemFree(v10);
      CoTaskMemFree(v8);
      CoTaskMemFree(v11);
      CoTaskMemFree(pv);
      CoTaskMemFree(v23);
      CPinList::~CPinList((CPinList *)&v26);
      return (unsigned int)v6;
    }
    v6 = CacheAppIDInIDList(v17, &v17);
    if ( v6 >= 0 )
    {
      v6 = SHILClone(*Pidl, &v18);
      if ( v6 >= 0 )
      {
        ILGetHiddenStringAllocW((__int64)*Pidl, 3203334173LL, (void **)&lpString1);
        CoTaskMemFree(*Pidl);
        v14 = (__int64)v17;
        *Pidl = v17;
        ILGetHiddenStringAllocW(v14, 3203334173LL, (void **)&lpString2);
        v15 = 0LL;
        PINENTRY::UpdateShellLink((PINENTRY *)Pidl);
        v8 = (WCHAR *)lpString1;
        v11 = v18;
LABEL_15:
        CoTaskMemFree(v15);
        v10 = (WCHAR *)lpString2;
LABEL_17:
        v9 = v21;
LABEL_19:
        if ( v6 >= 0 && (!v8 || !v10 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v8, -1, v10, -1, 1) != 2) )
        {
          v6 = CPinList::Save((CPinList *)&v26, v9);
          if ( v6 >= 0 )
            CPinnedList::_DoNotifyPinListChange(v9, v11, 1);
        }
        goto LABEL_26;
      }
      v11 = v18;
    }
    v15 = v17;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
