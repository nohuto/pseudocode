/*
 * XREFs of sub_180426DA0 @ 0x180426DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804270DC @ 0x1804270DC (sub_1804270DC.c)
 *     sub_180427A2C @ 0x180427A2C (sub_180427A2C.c)
 *     sub_1804281D8 @ 0x1804281D8 (sub_1804281D8.c)
 *     sub_1804283C8 @ 0x1804283C8 (sub_1804283C8.c)
 *     sub_18054B3D8 @ 0x18054B3D8 (sub_18054B3D8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180426DA0(__int64 a1, __int64 a2, unsigned int a3, LPWSTR *a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int128 *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  void *v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  UINT cch[2]; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v24[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v25[264]; // [rsp+80h] [rbp-80h] BYREF

  v24[1] = -2LL;
  memset(a4, 0, 0x110uLL);
  v25[0] = 0;
  psz = v25;
  *(_QWORD *)cch = 260LL;
  v8 = 0;
  if ( a2 )
  {
    if ( !a3 || (a3 & 1) != 0 )
      goto LABEL_13;
    v9 = sub_1804283C8(a2);
    v10 = v9 ? v9 + 14 : 0LL;
    if ( *(_DWORD *)(v10 + 4) == 3 )
      goto LABEL_13;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v8 = sub_18054B3D8(0LL, *(_QWORD *)(a1 + 32), a3, &pv);
  if ( v8 >= 0 )
  {
    v8 = sub_180427A2C((unsigned int)v25, 260, (_DWORD)pv, (unsigned int)&psz, (__int64)cch);
    if ( v8 >= 0 )
    {
      if ( a2 )
        v8 = sub_180427A2C((_DWORD)psz, cch[0], (unsigned int)"\\", (unsigned int)&psz, (__int64)cch);
    }
  }
  CoTaskMemFree(pv);
  if ( v8 >= 0 )
  {
LABEL_13:
    if ( !a2 )
    {
LABEL_29:
      if ( v8 >= 0 )
      {
        *(_DWORD *)a4 = 0;
        return (unsigned int)SHStrDupW(v25, a4 + 1);
      }
      return (unsigned int)v8;
    }
    v11 = a3 | 1;
    memset(&propvar, 0, sizeof(propvar));
    v12 = a2;
    if ( (v11 & 0x8000) != 0 )
    {
      v13 = &xmmword_1806B32F0;
    }
    else
    {
      v14 = sub_1804283C8(a2);
      if ( v14 )
        v15 = v14 + 14;
      else
        v15 = 0LL;
      if ( *(_DWORD *)(v15 + 4) == 1 )
      {
        v21 = 0LL;
        pv = 0LL;
        sub_180008184(&v21);
        v8 = sub_1804281D8(v16, a2, &v21, &pv);
        if ( v8 >= 0 )
        {
          propvar.vt = 0;
          v8 = sub_18054B3D8(v21, pv, v11, v24);
          if ( v8 >= 0 )
          {
            propvar.vt = 31;
            propvar.hVal.QuadPart = v24[0];
          }
        }
        v17 = pv;
        pv = 0LL;
        CoTaskMemFree(v17);
        sub_180008184(&v21);
        goto LABEL_26;
      }
      v13 = (__int128 *)&rpkey;
      v12 = a2;
    }
    v8 = sub_1804270DC(v12, v13, &propvar);
LABEL_26:
    if ( v8 >= 0 )
      v8 = PropVariantToString(&propvar, psz, cch[0]);
    PropVariantClear(&propvar);
    goto LABEL_29;
  }
  return (unsigned int)v8;
}
