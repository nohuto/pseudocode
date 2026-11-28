/*
 * XREFs of SHCreateOriginalItemBindCtx @ 0x1802097E8
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180209308 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     MarkItemAsSimple @ 0x1802096E8 (MarkItemAsSimple.c)
 *     GetFileAttributesFromSFGAOFlags @ 0x18020C9E0 (GetFileAttributesFromSFGAOFlags.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18020CC58 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall SHCreateOriginalItemBindCtx(
        __int64 a1,
        IShellFolder *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        int a5,
        struct IBindCtx **a6)
{
  int v6; // esi
  struct IBindCtx *v7; // rcx
  struct IBindCtx *v8; // rdi
  void *ppvItem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h]
  struct _WIN32_FIND_DATAW v14; // [rsp+50h] [rbp-B0h] BYREF

  *a6 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvItem + 48LL))(
           ppvItem,
           1614807040LL,
           &v11);
    if ( v6 >= 0 )
    {
      memset_0(&v14, 0, sizeof(v14));
      v14.dwFileAttributes = GetFileAttributesFromSFGAOFlags(v11);
      v6 = _CreateFileSysBindCtx(v7, &v14, a6);
      if ( v6 >= 0 )
      {
        v8 = *a6;
        v12[1] = 0;
        v12[0] = 16;
        v13 = 4096LL;
        v6 = ((__int64 (__fastcall *)(struct IBindCtx *, _DWORD *))v8->SetBindOptions)(v8, v12);
        if ( v6 < 0
          || (v6 = MarkItemAsSimple((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem), v6 < 0)
          || (v6 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, void *))(*a6)->RegisterObjectParam)(
                     *a6,
                     L"ParseOriginalItem",
                     ppvItem),
              v6 < 0) )
        {
          ((void (__fastcall *)(_QWORD))(*a6)->Release)(*a6);
          *a6 = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return (unsigned int)v6;
}
