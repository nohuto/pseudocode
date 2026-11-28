/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18011957C
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x180119844 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x180119C20 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     IsSpecialUrl @ 0x180119EE8 (IsSpecialUrl.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall CTravelEntry::_UpdateFromTLClient(
        CTravelEntry *this,
        struct IUnknown *a2,
        struct IStream **a3,
        int a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int StreamOnHGlobal; // esi
  LPCITEMIDLIST *v10; // rdi
  void *v11; // rcx
  LPITEMIDLIST v12; // rax
  const ITEMIDLIST *v13; // rbx
  __int16 *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  LPSTREAM v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  _OWORD *v21; // rax
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v26[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+60h] [rbp-A0h]
  PCWSTR v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v32[16]; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  __int16 v34; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v35[4174]; // [rsp+D2h] [rbp-2Eh] BYREF
  unsigned __int16 v36[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  v25 = 0;
  memset_0(v26, 0, 0x24uLL);
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v23 = 0LL;
  v22 = 0LL;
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
                          &v22);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 24LL))(v22, &v31);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      v21 = DirectUI::HAllocAndZero((DirectUI *)0x10);
      if ( v21 )
        *v21 = v31;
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
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v23 + 32LL))(v23, *a3, &v25);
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
          v34 = 0;
          v13 = v12;
          memset_0(v35, 0, 0x1046uLL);
          SHGetNameAndFlagsW(v13, 0x8000u, &v34, 2084, 0LL);
          v14 = &v34;
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName((PCWSTR)pv, 0LL, (LPITEMIDLIST *)this + 7, 0, 0LL);
          if ( StreamOnHGlobal )
            goto LABEL_18;
          v14 = (__int16 *)pv;
        }
        if ( (unsigned int)IsSpecialUrl(v14) )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( (int)SHGetNameAndFlagsW(*v10, 0x8000u, v36, 2084, 0LL) >= 0 )
          {
            if ( (unsigned int)CTravelEntry::_IsSearchUrl(v36) )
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
  v19 = v22;
  v22 = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return StreamOnHGlobal;
}
