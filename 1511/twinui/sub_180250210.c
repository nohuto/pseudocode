/*
 * XREFs of sub_180250210 @ 0x180250210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180250210(__int64 a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rcx
  LPMONIKER v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  int Buffer; // [rsp+60h] [rbp+30h] BYREF
  IBindCtx *ppBC; // [rsp+68h] [rbp+38h] BYREF
  LPMONIKER ppmk; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  ppmk = 0LL;
  sub_180008184((__int64 *)&ppmk);
  v2 = CreateURLMonikerEx(0LL, *(LPCWSTR *)(a1 + 48), &ppmk, 1u);
  if ( v2 >= 0 )
  {
    ppBC = 0LL;
    sub_180008184((__int64 *)&ppBC);
    v2 = CreateAsyncBindCtx(0, (IBindStatusCallback *)(a1 - 8), 0LL, &ppBC);
    if ( v2 >= 0 )
    {
      if ( (qword_18075F640 & 0x10000) != 0 )
        sub_1800E847C(v3, &stru_18065A9B0, *(const wchar_t **)(a1 + 48));
      v11 = 0LL;
      v4 = ppmk;
      sub_1800CE624(&v11);
      v5 = ((__int64 (__fastcall *)(LPMONIKER, IBindCtx *, _QWORD, void *, __int64 *))v4->BindToStorage)(
             v4,
             ppBC,
             0LL,
             &unk_180620130,
             &v11);
      v2 = v5;
      if ( v5 < 0 )
      {
        if ( (qword_18075F640 & 0x10000) != 0 )
          sub_180050F78(v6, &stru_1806590F0, *(const wchar_t **)(a1 + 48), v5);
      }
      else if ( !_InterlockedCompareExchange(&dword_180761944, 1, 0) )
      {
        Buffer = 10;
        InternetSetOptionW(0LL, 0x49u, &Buffer, 4u);
      }
      sub_1800CE624(&v11);
    }
    sub_180008184((__int64 *)&ppBC);
  }
  sub_180008184((__int64 *)&ppmk);
  return (unsigned int)v2;
}
