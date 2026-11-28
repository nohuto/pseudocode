/*
 * XREFs of sub_180431780 @ 0x180431780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180431588 @ 0x180431588 (sub_180431588.c)
 *     sub_18043402C @ 0x18043402C (sub_18043402C.c)
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 *     sub_1804345CC @ 0x1804345CC (sub_1804345CC.c)
 *     sub_180434668 @ 0x180434668 (sub_180434668.c)
 *     sub_180435CE0 @ 0x180435CE0 (sub_180435CE0.c)
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 *     sub_180437B10 @ 0x180437B10 (sub_180437B10.c)
 *     sub_180437C90 @ 0x180437C90 (sub_180437C90.c)
 *     sub_180438080 @ 0x180438080 (sub_180438080.c)
 *     sub_18043950C @ 0x18043950C (sub_18043950C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180431780(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  int v8; // ebx
  int v9; // r15d
  int v10; // eax
  char v11; // al
  IUnknown *v12; // rcx
  __int64 v14; // [rsp+48h] [rbp-59h] BYREF
  void *v15; // [rsp+50h] [rbp-51h] BYREF
  void *v16; // [rsp+58h] [rbp-49h] BYREF
  __int64 v17; // [rsp+60h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+70h] [rbp-31h] BYREF
  const wchar_t *v20; // [rsp+78h] [rbp-29h] BYREF
  void *v21; // [rsp+80h] [rbp-21h] BYREF
  void *ppvOut[2]; // [rsp+88h] [rbp-19h] BYREF
  int X[4]; // [rsp+98h] [rbp-9h] BYREF

  ppvOut[1] = (void *)-2LL;
  v15 = a6;
  *a6 = 0LL;
  ppvOut[0] = 0LL;
  sub_180008184((__int64 *)ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &IID_ICommDlgBrowser, &stru_1806B49A8, ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut[0] + 88LL))(ppvOut[0], a1 & -(__int64)(a1 != 32));
  v21 = 0LL;
  sub_180008184((__int64 *)&v21);
  v8 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1806A5FC8, &stru_1806B7508, &v21);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
    if ( v8 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v8 = sub_180437C90(*(_QWORD *)(a1 + 216), &pv);
      if ( v8 < 0 )
      {
LABEL_40:
        CoTaskMemFree(pv);
        goto LABEL_41;
      }
      v20 = L"Windows.FileOpenPicker";
      v17 = 0LL;
      sub_18010C694((volatile signed __int64 **)&v17);
      sub_18043423C(a1 - 32, v19, &v20, &v17);
      v9 = 0;
      if ( v19 == 3 )
        v9 = 0x4000000;
      if ( (unsigned __int8)sub_180434668(a1 - 32) )
      {
        *(_OWORD *)X = 0LL;
        v8 = sub_180431588(a1 - 32, a4, (tagRECT *)X);
        if ( v8 >= 0 )
        {
          v11 = sub_1804345CC();
          v12 = (IUnknown *)(a1 - 32);
          if ( v11 )
          {
            v8 = sub_1804375CC(v12, v9, (__int64)X, v17, (__int64)&v14);
            if ( v8 < 0 )
              goto LABEL_39;
            if ( (_BYTE)v14 )
            {
              v16 = 0LL;
              v8 = sub_18043950C(a1 + 272, &v16);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v16 + 32LL))(
                       v16,
                       *(_QWORD *)(a1 + 168),
                       X);
                if ( v8 >= 0 )
                  v8 = sub_180435CE0(a1 + 88);
              }
              sub_180008184((__int64 *)&v16);
            }
            if ( v8 < 0 )
              goto LABEL_39;
            v8 = IUnknown_SetSite(*(IUnknown **)(a1 + 272), (IUnknown *)(a1 - 32));
          }
          else
          {
            v8 = sub_1804375CC(v12, v9, (__int64)X, v17, (__int64)&v14);
            if ( v8 < 0 )
              goto LABEL_39;
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 272) + 80LL))(
                   *(_QWORD *)(a1 + 272),
                   a1 + 176);
            if ( v8 < 0 )
              goto LABEL_39;
            v8 = IUnknown_SetSite(*(IUnknown **)(a1 + 272), (IUnknown *)(a1 - 32));
            if ( v8 < 0 )
              goto LABEL_39;
            SetWindowPos(*(HWND *)(a1 + 176), 0LL, X[0], X[1], X[2] - X[0], X[3] - X[1], 0x10u);
          }
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 272) + 104LL))(
                   *(_QWORD *)(a1 + 272),
                   1LL);
            if ( v8 >= 0 )
              *(_QWORD *)v15 = *(_QWORD *)(a1 + 168);
          }
        }
LABEL_39:
        sub_18010C694((volatile signed __int64 **)&v17);
        goto LABEL_40;
      }
      v16 = 0LL;
      sub_180008184((__int64 *)&v16);
      v8 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1806A6EE0, &stru_1806B7568, &v16);
      if ( v8 < 0 )
      {
LABEL_21:
        sub_180008184((__int64 *)&v16);
        goto LABEL_39;
      }
      v15 = 0LL;
      sub_180008184((__int64 *)&v15);
      v8 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1806A6EE0, &stru_1806B7568, &v15);
      if ( v8 >= 0 )
      {
        if ( !(unsigned __int8)sub_180438080(*(_QWORD *)(a1 + 216)) )
        {
          v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v15 + 48LL))(v15, X);
          if ( v8 < 0 )
            goto LABEL_20;
          GetAncestor(*(HWND *)(a1 + 160), 2u);
          v8 = sub_1804375CC((IUnknown *)(a1 - 32), v9, (__int64)X, v17, (__int64)&v14);
          if ( v8 < 0 )
            goto LABEL_20;
          v10 = sub_18043402C((IUnknown *)(a1 - 32));
          goto LABEL_19;
        }
        v8 = sub_180437B10(a1 - 32);
        if ( v8 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 280) )
          {
            v10 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v15 + 56LL))(
                    v15,
                    *(_QWORD *)(a1 + 280),
                    0LL);
LABEL_19:
            v8 = v10;
            goto LABEL_20;
          }
          v8 = -2147418113;
        }
      }
LABEL_20:
      sub_180008184((__int64 *)&v15);
      goto LABEL_21;
    }
  }
LABEL_41:
  sub_180008184((__int64 *)&v21);
  sub_180008184((__int64 *)ppvOut);
  return (unsigned int)v8;
}
