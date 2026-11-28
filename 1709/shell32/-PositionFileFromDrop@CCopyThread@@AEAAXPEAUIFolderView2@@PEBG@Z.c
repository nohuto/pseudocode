/*
 * XREFs of ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180417D3C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180416C8C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030884 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ILFindLastID @ 0x1800A6D80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCopyThread::PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  int v5; // r11d
  __int64 v6; // r8
  __int64 v7; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ID; // [rsp+38h] [rbp-20h] BYREF

  SHSimpleIDListFromFindDataAndFlags(a3, 0LL, (__int64)a3, (LPITEMIDLIST *)&pidl);
  if ( pidl )
  {
    ID = ILFindLastID(pidl);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    v5 = 1;
    if ( *((_DWORD *)this + 18) )
    {
      if ( !*((_QWORD *)this + 14) )
        *((_DWORD *)this + 20) += *((_DWORD *)this + 22);
    }
    else
    {
      v5 = 29;
      *(_QWORD *)((char *)this + 76) = *(_QWORD *)((char *)this + 60);
      *((_DWORD *)this + 18) = 1;
    }
    v6 = *((_QWORD *)this + 14);
    if ( v6 )
    {
      v7 = *((unsigned int *)this + 30);
      *((_DWORD *)this + 19) = *((_DWORD *)this + 15)
                             + *(_DWORD *)(v6 + 8 * v7) * *((_DWORD *)this + 23) / *((_DWORD *)this + 25);
      *((_DWORD *)this + 20) = *((_DWORD *)this + 16)
                             + *((_DWORD *)this + 24) * *(_DWORD *)(v6 + 8 * v7 + 4) / *((_DWORD *)this + 26);
    }
    ((void (__fastcall *)(struct IFolderView2 *, __int64, LPITEMIDLIST *, unsigned __int64, int))a2->lpVtbl->SelectAndPositionItems)(
      a2,
      1LL,
      &ID,
      ((unsigned __int64)this + 76) & -(__int64)(*((_BYTE *)this + 53) != 0),
      v5);
    CoTaskMemFree((LPVOID)pidl);
  }
}
