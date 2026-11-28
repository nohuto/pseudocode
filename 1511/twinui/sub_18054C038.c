/*
 * XREFs of sub_18054C038 @ 0x18054C038
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180550048 @ 0x180550048 (sub_180550048.c)
 */

__int64 __fastcall sub_18054C038(__int64 a1, void *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // esi
  PCWSTR pszPath[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+80h] [rbp+38h] BYREF
  void *ppv; // [rsp+88h] [rbp+40h] BYREF
  __int64 v11; // [rsp+90h] [rbp+48h] BYREF
  IBindCtx *pbc; // [rsp+98h] [rbp+50h] BYREF

  v11 = a3;
  ppv = a2;
  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A97B0,
         &unk_1806D65B0,
         &v9) < 0 )
    goto LABEL_18;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v11);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &stru_1805F5EB8, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v6 < 0 )
  {
LABEL_18:
    if ( (*(int (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, pszPath) < 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F5EB8, a4);
    v6 = sub_180550048(a1, 1LL, &pbc);
    if ( v6 >= 0 )
    {
      v6 = SHCreateItemFromParsingName(pszPath[0], pbc, &stru_1805F5EB8, &ppv);
      if ( v6 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)ppv + 56LL))(
               ppv,
               a1,
               0x10000000LL,
               &v11) )
        {
          v6 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F5EB8, a4);
        }
        else
        {
          v6 = -2147467259;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
    }
    CoTaskMemFree((LPVOID)pszPath[0]);
    if ( v6 < 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F5EB8, a4);
  }
  return (unsigned int)v6;
}
