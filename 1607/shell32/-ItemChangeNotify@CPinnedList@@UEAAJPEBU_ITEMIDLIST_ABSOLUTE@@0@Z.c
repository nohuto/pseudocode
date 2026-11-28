/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479150
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800361DC (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     SHLogILFromFSIL @ 0x1800768F0 (SHLogILFromFSIL.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180150F30 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801510DC (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x18015124C (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18047A1D0 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x18047AE84 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x18047AF18 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18047B3E8 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804FED5C (SimpleToRealIDListWithContext.c)
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(CPinnedList *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r15
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  __int64 v8; // rdx
  ITEMIDLIST *v9; // rax
  WCHAR *v10; // r13
  struct CPinnedList *v11; // rdi
  WCHAR *v12; // r14
  struct _ITEMIDLIST_ABSOLUTE *v13; // r12
  __int64 v14; // rcx
  const struct _ITEMIDLIST_RELATIVE **Pidl; // rdi
  __int64 v16; // rcx
  const struct _ITEMIDLIST_RELATIVE *v17; // r14
  const struct _ITEMIDLIST_RELATIVE *v19; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v20; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  struct CPinnedList *v23; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a2, (__int64)a2);
    pv = v7;
    if ( v7 )
      v4 = v7;
    v9 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)v3, v8);
    v25 = v9;
    if ( v9 )
      v3 = v9;
    v10 = 0LL;
    v11 = (CPinnedList *)((char *)this - 16);
    lpString1 = 0LL;
    v12 = 0LL;
    v23 = v11;
    v13 = 0LL;
    lpString2 = 0LL;
    v20 = 0LL;
    v26 = 0LL;
    if ( (int)CPinList::Load((IStream **)&v26, v11) < 0 )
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
    v6 = SimpleToRealIDListWithContext(v14, 1LL, v3, &v19);
    if ( v6 < 0 )
    {
LABEL_26:
      CoTaskMemFree(v12);
      CoTaskMemFree(v10);
      CoTaskMemFree(v13);
      CoTaskMemFree(pv);
      CoTaskMemFree(v25);
      CPinList::~CPinList((CPinList *)&v26);
      return (unsigned int)v6;
    }
    v6 = CacheAppIDInIDList(v19, &v19);
    if ( v6 >= 0 )
    {
      v6 = SHILClone(*Pidl, &v20);
      if ( v6 >= 0 )
      {
        ILGetHiddenStringAllocW((__int64)*Pidl, 3203334173LL, (void **)&lpString1);
        CoTaskMemFree(*Pidl);
        v16 = (__int64)v19;
        *Pidl = v19;
        ILGetHiddenStringAllocW(v16, 3203334173LL, (void **)&lpString2);
        v17 = 0LL;
        PINENTRY::UpdateShellLink((PINENTRY *)Pidl);
        v10 = (WCHAR *)lpString1;
        v13 = v20;
LABEL_15:
        CoTaskMemFree(v17);
        v12 = (WCHAR *)lpString2;
LABEL_17:
        v11 = v23;
LABEL_19:
        if ( v6 >= 0 && (!v10 || !v12 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v10, -1, v12, -1, 1) != 2) )
        {
          v6 = CPinList::Save((CPinList *)&v26, v11);
          if ( v6 >= 0 )
            CPinnedList::_DoNotifyPinListChange(v11, v13, 1);
        }
        goto LABEL_26;
      }
      v13 = v20;
    }
    v17 = v19;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
