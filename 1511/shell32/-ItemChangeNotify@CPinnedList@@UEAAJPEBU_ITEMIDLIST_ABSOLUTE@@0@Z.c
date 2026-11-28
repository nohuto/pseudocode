/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180485580
 * Callers:
 *     <none>
 * Callees:
 *     SHLogILFromFSIL @ 0x1800C77F0 (SHLogILFromFSIL.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ILGetHiddenStringAllocW @ 0x18011451C (ILGetHiddenStringAllocW.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x18015AD38 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18015AF3C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B188 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180486240 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804869C0 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     sub_180486A6C @ 0x180486A6C (sub_180486A6C.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180486F2C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804F2310 (SimpleToRealIDListWithContext.c)
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(CPinnedList *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r15
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rax
  WCHAR *v9; // r13
  struct CPinnedList *v10; // rdi
  void *v11; // r14
  struct _ITEMIDLIST_RELATIVE *v12; // r12
  __int64 v13; // rcx
  const struct _ITEMIDLIST_RELATIVE **Pidl; // rdi
  __int64 v15; // rdx
  const ITEMIDLIST *v16; // rcx
  __int64 v17; // rdx
  LPVOID v19; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-38h] BYREF
  struct CPinnedList *v23; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL(a2);
    pv = v7;
    if ( v7 )
      v4 = v7;
    v8 = (ITEMIDLIST *)SHLogILFromFSIL(v3);
    v25 = v8;
    if ( v8 )
      v3 = v8;
    v9 = 0LL;
    v10 = (CPinnedList *)((char *)this - 16);
    lpString1 = 0LL;
    v11 = 0LL;
    v23 = v10;
    v12 = 0LL;
    lpString2 = 0LL;
    v20 = 0LL;
    v26 = 0LL;
    if ( (int)CPinList::Load((HDSA *)&v26, v10) < 0 )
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
    v6 = SimpleToRealIDListWithContext(v13, 1LL, v3, &v19);
    if ( v6 < 0 )
    {
LABEL_26:
      CoTaskMemFree(v11);
      CoTaskMemFree(v9);
      CoTaskMemFree(v12);
      CoTaskMemFree(pv);
      CoTaskMemFree(v25);
      CPinList::~CPinList((CPinList *)&v26);
      return (unsigned int)v6;
    }
    v6 = sub_180486A6C(v19);
    if ( v6 >= 0 )
    {
      v6 = SHILClone(*Pidl, &v20);
      if ( v6 >= 0 )
      {
        ILGetHiddenStringAllocW((const ITEMIDLIST *)*Pidl, v15, (void **)&lpString1);
        CoTaskMemFree(*Pidl);
        v16 = (const ITEMIDLIST *)v19;
        *Pidl = (const struct _ITEMIDLIST_RELATIVE *)v19;
        ILGetHiddenStringAllocW(v16, v17, (void **)&lpString2);
        PINENTRY::UpdateShellLink((PINENTRY *)Pidl);
        v9 = (WCHAR *)lpString1;
        v12 = v20;
LABEL_15:
        CoTaskMemFree(v11);
        v11 = (void *)lpString2;
LABEL_17:
        v10 = v23;
LABEL_19:
        if ( v6 >= 0 && (!v9 || !v11 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v9, -1, (LPCWCH)v11, -1, 1) != 2) )
        {
          v6 = CPinList::Save((CPinList *)&v26, v10);
          if ( v6 >= 0 )
            CPinnedList::_DoNotifyPinListChange(v10, v12, 1);
        }
        goto LABEL_26;
      }
      v12 = v20;
    }
    v11 = v19;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
