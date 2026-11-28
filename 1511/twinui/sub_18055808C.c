/*
 * XREFs of sub_18055808C @ 0x18055808C
 * Callers:
 *     sub_180487B54 @ 0x180487B54 (sub_180487B54.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_180557E2C @ 0x180557E2C (sub_180557E2C.c)
 */

__int64 __fastcall sub_18055808C(__int64 a1, _WORD *a2, IUnknown *a3)
{
  int IsTemporaryW; // ebx
  int v8; // r14d
  __int64 v9; // rax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+48h] BYREF

  if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a3->__vftable[1].Release)(a3, 2147844096LL, &pv) >= 0 )
  {
    IsTemporaryW = PathIsTemporaryW(pv);
    CoTaskMemFree(pv);
    if ( IsTemporaryW )
      return 2147500037LL;
  }
  v8 = SHGetIDListFromObject(a3, &ppidl);
  if ( v8 >= 0 )
  {
    v8 = CoCreateInstance(&stru_1806A6B30, 0LL, 3u, &stru_1806D7258, &ppv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             25LL,
             1LL,
             -2147483647LL,
             a1,
             0LL);
      if ( v8 >= 0 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( a2[v9] );
        if ( (*(int (__fastcall **)(LPVOID, _WORD *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               a2,
               (unsigned int)(2 * v9 + 2),
               &pv) >= 0 )
          v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, (unsigned int)pv);
        if ( v8 >= 0 )
        {
          v8 = sub_180557E2C(a2, ppidl, &v14, &hMem);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   hMem,
                   v14,
                   0LL);
            LocalFree(hMem);
          }
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(ppidl);
  }
  return (unsigned int)v8;
}
