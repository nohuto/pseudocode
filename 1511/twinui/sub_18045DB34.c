/*
 * XREFs of sub_18045DB34 @ 0x18045DB34
 * Callers:
 *     sub_18045C524 @ 0x18045C524 (sub_18045C524.c)
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180550048 @ 0x180550048 (sub_180550048.c)
 *     sub_180556588 @ 0x180556588 (sub_180556588.c)
 *     sub_180556D68 @ 0x180556D68 (sub_180556D68.c)
 *     sub_180557424 @ 0x180557424 (sub_180557424.c)
 *     sub_180566FA0 @ 0x180566FA0 (sub_180566FA0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18045DB34(IBindCtx *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, void **), void **a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  char v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rdi
  IBindCtx *pbc; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF

  pbc = a1;
  *a3 = 0LL;
  v5 = -2147467259;
  if ( a2 )
  {
    if ( !(unsigned int)sub_180557424(a2) || (unsigned int)sub_180556588(v6) )
      return (unsigned int)(**a2)(a2, &stru_1805F5EB8, a3);
    v7 = 0;
    v12 = 0LL;
    sub_180008184(&v12);
    v5 = sub_180556D68(a2, v8, &v12);
    if ( v5 >= 0 )
    {
      pv = 0LL;
      v9 = v12;
      CoTaskMemFree(0LL);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 40LL))(v9, 2147844096LL, &pv);
      if ( v5 >= 0 )
      {
        pbc = 0LL;
        sub_180008184((__int64 *)&pbc);
        if ( (int)sub_180550048(v12, 0LL, &pbc) >= 0 && (int)sub_180566FA0(pbc, L"Parse Translate Aliases") < 0 )
          sub_180008184((__int64 *)&pbc);
        v5 = SHCreateItemFromParsingName((PCWSTR)pv, pbc, &stru_1805F5EB8, a3);
        sub_180008184((__int64 *)&pbc);
      }
      else
      {
        v7 = 1;
      }
      CoTaskMemFree(pv);
    }
    sub_180008184(&v12);
    if ( v5 < 0 )
    {
      if ( v7 )
        return (unsigned int)(**a2)(a2, &stru_1805F5EB8, a3);
    }
  }
  return (unsigned int)v5;
}
