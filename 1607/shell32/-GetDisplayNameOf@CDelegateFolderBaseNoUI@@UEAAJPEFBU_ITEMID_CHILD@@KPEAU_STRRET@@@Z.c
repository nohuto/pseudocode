/*
 * XREFs of ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804F9270
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetDisplayNameOf(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 *v6; // rcx
  __int64 v8; // rax
  int v9; // eax
  const ITEMIDLIST *v10; // rcx
  int v11; // ebx
  unsigned __int16 *v12; // rcx
  LPCWSTR psz[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v15[264]; // [rsp+40h] [rbp-248h] BYREF

  psz[0] = 0LL;
  v6 = (__int64 *)((char *)this - 8);
  v8 = *v6;
  if ( (a3 & 0xC000) == 0x8000 )
    v9 = (*(__int64 (__fastcall **)(__int64 *, const struct _ITEMID_CHILD *, LPCWSTR *))(v8 + 88))(v6, a2, psz);
  else
    v9 = (*(__int64 (__fastcall **)(__int64 *, const struct _ITEMID_CHILD *, LPCWSTR *))(v8 + 72))(v6, a2, psz);
  if ( v9 < 0 || !a3 || (a3 & 1) != 0 || (v10 = (const ITEMIDLIST *)*((_QWORD *)this + 5)) == 0LL || !v10->mkid.cb )
  {
    v12 = (unsigned __int16 *)psz[0];
    goto LABEL_14;
  }
  v11 = SHGetNameAndFlagsW(v10, a3, v15, 0x104u, 0LL);
  if ( v11 >= 0 )
  {
    v11 = StringCchCatW(v15, 260LL, (char *)L"\\");
    if ( v11 >= 0 )
    {
      v11 = StringCchCatW(v15, 260LL, (char *)psz[0]);
      if ( v11 >= 0 )
      {
        v12 = v15;
LABEL_14:
        a4->uType = 0;
        v11 = SHStrDupW(v12, &a4->pOleStr);
      }
    }
  }
  CoTaskMemFree((LPVOID)psz[0]);
  return (unsigned int)v11;
}
