/*
 * XREFs of ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x1804EBAB0
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x1804EBFE0 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A3790 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetColumnAccessor(
        struct IRowset *a1,
        struct IAccessor *a2,
        __int64 a3,
        const unsigned __int16 *const *a4,
        char *a5)
{
  char *v5; // r13
  __int64 v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  LPVOID v11; // rax
  void *v12; // rdi
  struct IRowsetVtbl *lpVtbl; // rax
  signed int v14; // esi
  __int64 v15; // rbp
  char v16; // dl
  unsigned __int64 v17; // rsi
  __int64 v18; // r15
  __int64 v19; // rcx
  char v20; // dl
  unsigned __int64 v22; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  const unsigned __int16 *const *v24; // [rsp+98h] [rbp+20h] BYREF

  v24 = a4;
  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  v8 = 176LL;
  if ( !is_mul_ok(2uLL, 0x58uLL) )
    v8 = -1LL;
  v9 = (char *)operator new[]((DirectUI *)v8, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = 8LL;
  if ( !is_mul_ok(2uLL, 4uLL) )
    v10 = -1LL;
  v11 = operator new[]((DirectUI *)v10, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v11;
  if ( v9 && v11 )
  {
    lpVtbl = a1->lpVtbl;
    v24 = 0LL;
    v14 = ((__int64 (__fastcall *)(struct IRowset *, GUID *, const unsigned __int16 *const **))lpVtbl->QueryInterface)(
            a1,
            &GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &v24);
    if ( v14 >= 0 )
    {
      v14 = (*((__int64 (__fastcall **)(const unsigned __int16 *const *, unsigned __int64 *, char **, LPVOID *))*v24 + 3))(
              v24,
              &v22,
              &a5,
              &pv);
      if ( v14 >= 0 )
      {
        v15 = 0LL;
        do
        {
          if ( (unsigned int)v15 >= 2 )
            break;
          v16 = 0;
          v17 = 0LL;
          v18 = 0LL;
          do
          {
            if ( v17 >= v22 )
              break;
            if ( _wcsicmp(*(const wchar_t **)&a5[v18], (&off_1805DB380)[v15]) )
            {
              v16 = 0;
            }
            else
            {
              v19 = 88LL * (unsigned int)v15;
              v16 = 1;
              *(_WORD *)&v9[v19 + 84] = 12;
              *(_QWORD *)&v9[v19] = v17;
              *(_QWORD *)&v9[v19 + 8] = 24 * v15;
              *(_DWORD *)&v9[v19 + 56] = 1;
            }
            ++v17;
            v18 += 80LL;
          }
          while ( !v16 );
          v20 = -v16;
          v15 = (unsigned int)(v15 + 1);
          v14 = v20 == 0 ? 0x80004005 : 0;
        }
        while ( v20 );
        if ( v14 >= 0 )
          v14 = ((__int64 (__fastcall *)(struct IAccessor *, __int64, __int64, char *, _QWORD, char *, void *))a2->lpVtbl->CreateAccessor)(
                  a2,
                  2LL,
                  2LL,
                  v9,
                  0LL,
                  v5,
                  v12);
        CoTaskMemFree(pv);
        CoTaskMemFree(a5);
      }
    }
    if ( v24 )
      (*((void (__fastcall **)(const unsigned __int16 *const *))*v24 + 2))(v24);
  }
  else
  {
    v14 = -2147024882;
  }
  CZeroInitNew::operator delete(v12);
  CZeroInitNew::operator delete(v9);
  return (unsigned int)v14;
}
