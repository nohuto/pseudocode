/*
 * XREFs of sub_1800B333C @ 0x1800B333C
 * Callers:
 *     sub_1800B3218 @ 0x1800B3218 (sub_1800B3218.c)
 * Callees:
 *     sub_1800576C8 @ 0x1800576C8 (sub_1800576C8.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1800B34E8 @ 0x1800B34E8 (sub_1800B34E8.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3830 @ 0x1800B3830 (sub_1800B3830.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_180143244 @ 0x180143244 (sub_180143244.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B333C(
        IUnknown *punk,
        __int64 a2,
        const WCHAR *a3,
        void *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  _DWORD *v9; // r12
  LPVOID v12; // rdi
  int v13; // eax
  const WCHAR *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  volatile signed __int64 *v18; // rsi
  __int64 v19; // rdi
  volatile signed __int64 *v21; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punkSite[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v27[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v29[4]; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING string; // [rsp+E8h] [rbp-18h] BYREF

  v9 = a8;
  v24 = a7;
  pv[1] = (LPVOID)-1LL;
  *a8 = 0;
  pv[2] = (LPVOID)-1LL;
  v12 = a4;
  pv[0] = 0LL;
  v13 = sub_1800B3BC0(a4, 0LL, pv);
  v21 = 0LL;
  v14 = &pszDefault;
  if ( v13 >= 0 )
    v12 = pv[0];
  if ( a3 )
    v14 = a3;
  sub_1800B37D4(v27, v14);
  sub_1800B37D4(v29, v12);
  v25 = v27[0];
  v26 = v29[0];
  punkSite[0] = (IUnknown *)&v25;
  punkSite[1] = (IUnknown *)&v26;
  v17 = sub_1800B34E8(v16, v15, &v21, punkSite);
  if ( v17 >= 0 )
  {
    punkSite[0] = 0LL;
    if ( a6 )
    {
      v17 = sub_1800576C8((__int64)punkSite, (__int64)&a6);
      if ( v17 < 0 )
      {
LABEL_9:
        if ( punkSite[0] )
          IUnknown_SetSite(punk, 0LL);
        sub_180143244(punkSite);
        goto LABEL_12;
      }
      v17 = IUnknown_SetSite(punk, punkSite[0]);
    }
    if ( v17 >= 0 )
    {
      v18 = v21;
      v19 = *(_QWORD *)sub_1800B3830(&string, L"Windows.Launch");
      sub_1800B37D4(v28, a2);
      v17 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, volatile signed __int64 *, int, _DWORD *))punk->__vftable[1].AddRef)(
              punk,
              v28[0],
              v24,
              v19,
              v18,
              a5,
              v9);
    }
    goto LABEL_9;
  }
LABEL_12:
  sub_1800B0904(&v21);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v17;
}
