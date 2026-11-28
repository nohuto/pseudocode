/*
 * XREFs of sub_1802AAE30 @ 0x1802AAE30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A98F4 @ 0x1802A98F4 (sub_1802A98F4.c)
 *     sub_1802ACD94 @ 0x1802ACD94 (sub_1802ACD94.c)
 */

__int64 __fastcall sub_1802AAE30(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  HRESULT v4; // eax
  void *v5; // rbx
  IShellFolder *v6; // rbx
  unsigned int FileNameW; // eax
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-8h] BYREF
  LPCWSTR pszPath; // [rsp+98h] [rbp+38h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+40h] BYREF
  IShellFolder *psfParent; // [rsp+A8h] [rbp+48h] BYREF

  v12 = 0LL;
  ppv = 0LL;
  psfParent = 0LL;
  v16 = 0LL;
  v3 = sub_1802A98F4(&v12);
  *a2 = 0LL;
  if ( v3 >= 0 )
  {
    sub_180008184((__int64 *)&ppv);
    v4 = SHGetKnownFolderItem(&kfid, KF_FLAG_DEFAULT, 0LL, &stru_1805F5EB8, &ppv);
    if ( v4 >= 0 )
    {
      v5 = ppv;
      if ( ppv )
      {
        sub_180008184((__int64 *)&psfParent);
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, IShellFolder **))(*(_QWORD *)v5 + 24LL))(
               v5,
               0LL,
               &unk_1806A97B0,
               &stru_1806213E0,
               &psfParent);
      }
      if ( v4 >= 0 )
      {
        v6 = psfParent;
        if ( psfParent )
        {
          sub_180008184(&v16);
          v4 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v6->lpVtbl->EnumObjects)(
                 v6,
                 0LL,
                 64LL,
                 &v16);
        }
        if ( v4 >= 0 && v16 )
        {
          SystemTimeAsFileTime = 0LL;
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     1LL,
                     &pidl) )
          {
            ppvItem = 0LL;
            sub_180008184((__int64 *)&ppvItem);
            if ( SHCreateItemWithParent(0LL, psfParent, pidl, &stru_180612478, &ppvItem) >= 0 )
            {
              if ( ppvItem )
              {
                pszPath = 0LL;
                if ( (*(int (__fastcall **)(void *, __int128 *, LPCWSTR *))(*(_QWORD *)ppvItem + 136LL))(
                       ppvItem,
                       &xmmword_18060BF00,
                       &pszPath) >= 0 )
                {
                  if ( pszPath )
                  {
                    v9 = 0LL;
                    sub_180008184(&v9);
                    FileNameW = (unsigned int)PathFindFileNameW(pszPath);
                    if ( (int)sub_1802ACD94(
                                (unsigned int)&v9,
                                (_DWORD)pszPath,
                                FileNameW,
                                (unsigned int)&SystemTimeAsFileTime,
                                (__int64)&v9) >= 0 )
                    {
                      if ( v9 )
                        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v12 + 40LL))(v12, v9);
                    }
                    CoTaskMemFree((LPVOID)pszPath);
                    sub_180008184(&v9);
                  }
                }
              }
            }
            ILFree((LPITEMIDLIST)pidl);
            sub_180008184((__int64 *)&ppvItem);
          }
        }
      }
    }
  }
  if ( v12 )
    (**(void (__fastcall ***)(volatile signed __int32 *, _DWORD *, _QWORD *))v12)(v12, dword_1805EF050, a2);
  sub_180008184(&v16);
  sub_180008184((__int64 *)&psfParent);
  sub_180008184((__int64 *)&ppv);
  sub_18012B434(&v12);
  return 0LL;
}
