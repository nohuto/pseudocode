/*
 * XREFs of ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804A6A80
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A5974 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHSimpleIDListFromPath @ 0x1802A3EF0 (SHSimpleIDListFromPath.c)
 */

void __fastcall CCopyThread::PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  const ITEMIDLIST *v5; // rax
  char *v6; // rsi
  ITEMIDLIST *v7; // rbx
  int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // rcx
  LPITEMIDLIST ID; // [rsp+30h] [rbp-28h] BYREF

  v5 = SHSimpleIDListFromPath(a3);
  v6 = 0LL;
  v7 = (ITEMIDLIST *)v5;
  if ( v5 )
  {
    ID = ILFindLastID(v5);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    v8 = 1;
    if ( *((_DWORD *)this + 18) )
    {
      if ( !*((_QWORD *)this + 14) )
        *((_DWORD *)this + 20) += *((_DWORD *)this + 22);
    }
    else
    {
      v8 = 29;
      *(_QWORD *)((char *)this + 76) = *(_QWORD *)((char *)this + 60);
      *((_DWORD *)this + 18) = 1;
    }
    v9 = *((_QWORD *)this + 14);
    if ( v9 )
    {
      v10 = *((unsigned int *)this + 30);
      *((_DWORD *)this + 19) = *((_DWORD *)this + 15)
                             + *(_DWORD *)(v9 + 8 * v10) * *((_DWORD *)this + 23) / *((_DWORD *)this + 25);
      *((_DWORD *)this + 20) = *((_DWORD *)this + 16)
                             + *((_DWORD *)this + 24) * *(_DWORD *)(v9 + 8 * v10 + 4) / *((_DWORD *)this + 26);
    }
    if ( *((_BYTE *)this + 53) )
      v6 = (char *)this + 76;
    ((void (__fastcall *)(struct IFolderView2 *, __int64, LPITEMIDLIST *, char *, int))a2->lpVtbl->SelectAndPositionItems)(
      a2,
      1LL,
      &ID,
      v6,
      v8);
    CoTaskMemFree(v7);
  }
}
