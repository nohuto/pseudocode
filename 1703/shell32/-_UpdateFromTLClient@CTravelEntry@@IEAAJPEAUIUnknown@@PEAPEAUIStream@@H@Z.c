/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800A4C98
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800A4B8C (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x1800A62F4 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     IsSpecialUrl @ 0x1800A7064 (IsSpecialUrl.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall CTravelEntry::_UpdateFromTLClient(
        CTravelEntry *this,
        struct IUnknown *a2,
        struct IStream **a3,
        int a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int StreamOnHGlobal; // edi
  LPCITEMIDLIST *v10; // r15
  void *v11; // rcx
  LPITEMIDLIST v12; // rax
  const ITEMIDLIST *v13; // rbx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  LPSTREAM v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _OWORD *v21; // rax
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+60h] [rbp-A0h]
  PCWSTR v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v31[16]; // [rsp+80h] [rbp-80h] BYREF
  int v32; // [rsp+90h] [rbp-70h]
  unsigned __int16 v33[2088]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v34[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  memset_0(&v25, 0, 0x28uLL);
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v22 = 0LL;
  v23 = 0LL;
  StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                      a2,
                      &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v22);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                          a2,
                          &GUID_0000010c_0000_0000_c000_000000000046,
                          &v23);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v23 + 24LL))(v23, &v30);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      v21 = DirectUI::HAllocAndZero((DirectUI *)0x10);
      if ( v21 )
        *v21 = v30;
      else
        v21 = 0LL;
      *((_QWORD *)this + 5) = v21;
      if ( !v21 )
      {
        StreamOnHGlobal = -2147024882;
        goto LABEL_18;
      }
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v22 + 32LL))(v22, *a3, &v25);
      if ( !StreamOnHGlobal )
      {
        v10 = (LPCITEMIDLIST *)((char *)this + 56);
        v11 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 18) = v25;
        CoTaskMemFree(v11);
        if ( pidl )
        {
          v12 = ILClone(pidl);
          *v10 = v12;
          v13 = v12;
          memset_0(v33, 0, 0x1048uLL);
          SHGetNameAndFlagsW(v13, 0x8000u, v33, 0x824u, 0LL);
          v14 = v33;
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName((PCWSTR)pv, 0LL, (LPITEMIDLIST *)this + 7, 0, 0LL);
          if ( StreamOnHGlobal )
            goto LABEL_18;
          v14 = pv;
        }
        if ( (unsigned int)IsSpecialUrl(v14) )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( (int)SHGetNameAndFlagsW(*v10, 0x8000u, v34, 0x824u, 0LL) >= 0 )
          {
            if ( (unsigned int)CTravelEntry::_IsSearchUrl(v34) )
              *((_DWORD *)this + 34) |= 4u;
            else
              *((_DWORD *)this + 34) &= ~4u;
          }
          v15 = (void *)*((_QWORD *)this + 11);
          if ( v15 )
          {
            LocalFree(v15);
            *((_QWORD *)this + 11) = 0LL;
          }
          if ( pszSrch && *pszSrch )
            *((_QWORD *)this + 11) = StrDupW(pszSrch);
          v16 = (void *)*((_QWORD *)this + 10);
          if ( v16 )
          {
            LocalFree(v16);
            *((_QWORD *)this + 10) = 0LL;
          }
          if ( v29 )
            *((_QWORD *)this + 10) = StrDupW(v29);
        }
      }
    }
  }
LABEL_18:
  CoTaskMemFree((LPVOID)pidl);
  CoTaskMemFree(pv);
  CoTaskMemFree((LPVOID)pszSrch);
  CoTaskMemFree((LPVOID)v29);
  v17 = *a3;
  if ( *a3 )
  {
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v17->lpVtbl->Stat)(v17, v31, 1LL) >= 0 && !v32 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v18 = v22;
  v22 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v19 = v23;
  v23 = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return StreamOnHGlobal;
}
