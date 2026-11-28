/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180049C98
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x180049F20 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x18004A28C (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     IsSpecialUrl @ 0x18004A348 (IsSpecialUrl.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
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
  unsigned __int64 v21; // rdx
  _OWORD *v22; // rax
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+60h] [rbp-A0h]
  PCWSTR v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v32[16]; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  unsigned __int16 v34[2088]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v35[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  memset_0(&v26, 0, 0x28uLL);
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v23 = 0LL;
  v24 = 0LL;
  StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                      a2,
                      &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v23);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                          a2,
                          &GUID_0000010c_0000_0000_c000_000000000046,
                          &v24);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v24 + 24LL))(v24, &v31);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      v22 = DirectUI::HAllocAndZero((DirectUI *)0x10, v21);
      if ( v22 )
        *v22 = v31;
      else
        v22 = 0LL;
      *((_QWORD *)this + 5) = v22;
      if ( !v22 )
      {
        StreamOnHGlobal = -2147024882;
        goto LABEL_18;
      }
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v23 + 32LL))(v23, *a3, &v26);
      if ( !StreamOnHGlobal )
      {
        v10 = (LPCITEMIDLIST *)((char *)this + 56);
        v11 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 18) = v26;
        CoTaskMemFree(v11);
        if ( pidl )
        {
          v12 = ILClone(pidl);
          *v10 = v12;
          v13 = v12;
          memset_0(v34, 0, 0x1048uLL);
          SHGetNameAndFlagsW(v13, 0x8000u, v34, 0x824u, 0LL);
          v14 = v34;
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
          if ( (int)SHGetNameAndFlagsW(*v10, 0x8000u, v35, 0x824u, 0LL) >= 0 )
          {
            if ( (unsigned int)CTravelEntry::_IsSearchUrl(v35) )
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
          if ( v30 )
            *((_QWORD *)this + 10) = StrDupW(v30);
        }
      }
    }
  }
LABEL_18:
  CoTaskMemFree((LPVOID)pidl);
  CoTaskMemFree(pv);
  CoTaskMemFree((LPVOID)pszSrch);
  CoTaskMemFree((LPVOID)v30);
  v17 = *a3;
  if ( *a3 )
  {
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v17->lpVtbl->Stat)(v17, v32, 1LL) >= 0 && !v33 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v18 = v23;
  v23 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v19 = v24;
  v24 = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return StreamOnHGlobal;
}
