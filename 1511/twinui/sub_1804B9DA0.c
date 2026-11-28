/*
 * XREFs of sub_1804B9DA0 @ 0x1804B9DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BB698 @ 0x1804BB698 (sub_1804BB698.c)
 *     sub_1804BBC5C @ 0x1804BBC5C (sub_1804BBC5C.c)
 *     sub_1804BCE08 @ 0x1804BCE08 (sub_1804BCE08.c)
 *     sub_1804BD068 @ 0x1804BD068 (sub_1804BD068.c)
 */

__int64 __fastcall sub_1804B9DA0(__int64 a1, __int128 *a2, __int64 a3, volatile signed __int64 *a4)
{
  __int128 v4; // xmm0
  HRESULT Instance; // esi
  IUnknown *v9; // rdi
  int v10; // esi
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v12; // rsi
  IUnknown *v13; // r15
  IAgileReference *v14; // r15
  __int64 v15; // rsi
  IUnknown *v16; // r15
  IAgileReference *v17; // r15
  __int64 v18; // rsi
  IUnknown *v19; // r15
  IAgileReference *v20; // r15
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, const IID *, IUnknown **); // [rsp+50h] [rbp-29h] BYREF
  IUnknown *v25; // [rsp+58h] [rbp-21h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, const IID *, IUnknown **); // [rsp+60h] [rbp-19h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp-11h] BYREF
  IUnknown *ppunk; // [rsp+70h] [rbp-9h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-1h] BYREF
  volatile signed __int64 *v30; // [rsp+80h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+Fh] BYREF

  v4 = *a2;
  v30 = a4;
  *(_OWORD *)(a1 + 176) = v4;
  sub_18010C5EC((__int64 *)&v30);
  sub_1804BD068((void *)(a1 + 96));
  Instance = sub_1804BCE08(
               *(_QWORD *)a3,
               *(_DWORD *)(a3 + 8),
               *(_QWORD *)(a3 + 16),
               *(_QWORD *)(a3 + 24),
               *(_QWORD *)(a3 + 32),
               *(_WORD *)(a3 + 40),
               a3 + 48,
               (void *)(a1 + 96));
  if ( Instance >= 0 )
  {
    v26 = 0LL;
    sub_180008184((__int64 *)&v26);
    Instance = sub_1804BBC5C(a1 - 56, *(_QWORD *)(a1 + 112), &hWnd, &v26);
    if ( Instance >= 0 )
    {
      punk = 0LL;
      sub_180008184((__int64 *)&punk);
      Instance = CoCreateInstance(&stru_1806A61F8, 0LL, 1u, &stru_18060E2F0, (LPVOID *)&punk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int128 *, HWND, __int64, int))punk->__vftable[1].QueryInterface)(
                     punk,
                     &xmmword_1805EE448,
                     hWnd,
                     2LL,
                     4);
        if ( Instance >= 0 )
        {
          GetWindowRect(hWnd, &Rect);
          IUnknown_SetSite(punk, (IUnknown *)(a1 - 56));
          v9 = punk;
          v10 = -(*(_QWORD *)(a1 + 96) != 0LL);
          v24 = 0LL;
          sub_180008184((__int64 *)&v24);
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, _QWORD, const wchar_t *, volatile signed __int64 *, __int64 (__fastcall ****)(_QWORD, const IID *, IUnknown **)))v9->__vftable[1].Release)(
                       v9,
                       v10 & 0x40000,
                       &Rect,
                       *(_QWORD *)(a1 + 112),
                       L"Windows.ShareTarget",
                       a4,
                       &v24);
          IUnknown_SetSite(punk, 0LL);
          if ( Instance >= 0 )
          {
            pUnk = 0LL;
            sub_1800B27BC((volatile signed __int32 **)&pUnk);
            v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
            Instance = (**v26)(v26, &iid, &pUnk);
            if ( Instance >= 0 )
            {
              v12 = *(_QWORD *)(a1 + 192);
              v13 = pUnk;
              if ( v12 )
              {
                *(_QWORD *)(a1 + 192) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              Instance = 0;
              if ( v13 )
              {
                ppAgileReference = 0LL;
                Instance = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &iid, v13, &ppAgileReference);
                if ( Instance < 0 )
                {
                  v14 = ppAgileReference;
                }
                else
                {
                  v14 = *(IAgileReference **)(a1 + 192);
                  *(_QWORD *)(a1 + 192) = ppAgileReference;
                }
                if ( v14 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v14->Release)(v14);
                }
              }
              if ( Instance >= 0 )
              {
                v25 = 0LL;
                sub_1800B27BC((volatile signed __int32 **)&v25);
                Instance = (**v24)(v24, &iid, &v25);
                if ( Instance >= 0 )
                {
                  v15 = *(_QWORD *)(a1 + 200);
                  v16 = v25;
                  if ( v15 )
                  {
                    *(_QWORD *)(a1 + 200) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                  Instance = 0;
                  if ( v16 )
                  {
                    ppAgileReference = 0LL;
                    Instance = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &iid, v16, &ppAgileReference);
                    if ( Instance < 0 )
                    {
                      v17 = ppAgileReference;
                    }
                    else
                    {
                      v17 = *(IAgileReference **)(a1 + 200);
                      *(_QWORD *)(a1 + 200) = ppAgileReference;
                    }
                    if ( v17 )
                    {
                      ppAgileReference = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
                    }
                  }
                  if ( Instance >= 0 )
                  {
                    ppunk = 0LL;
                    sub_1800B27BC((volatile signed __int32 **)&ppunk);
                    Instance = SHGetThreadRef(&ppunk);
                    if ( Instance >= 0 )
                    {
                      v18 = *(_QWORD *)(a1 + 208);
                      v19 = ppunk;
                      if ( v18 )
                      {
                        *(_QWORD *)(a1 + 208) = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                      }
                      Instance = 0;
                      if ( v19 )
                      {
                        ppAgileReference = 0LL;
                        Instance = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &iid, v19, &ppAgileReference);
                        if ( Instance < 0 )
                        {
                          v20 = ppAgileReference;
                        }
                        else
                        {
                          v20 = *(IAgileReference **)(a1 + 208);
                          *(_QWORD *)(a1 + 208) = ppAgileReference;
                        }
                        if ( v20 )
                        {
                          ppAgileReference = 0LL;
                          ((void (__fastcall *)(IAgileReference *))v20->Release)(v20);
                        }
                      }
                      if ( Instance >= 0 )
                        Instance = sub_1804BB698(a1 - 56, v24, v11);
                    }
                    sub_1800B27BC((volatile signed __int32 **)&ppunk);
                  }
                }
                sub_1800B27BC((volatile signed __int32 **)&v25);
              }
            }
            sub_1800B27BC((volatile signed __int32 **)&pUnk);
          }
          sub_180008184((__int64 *)&v24);
        }
      }
      sub_180008184((__int64 *)&punk);
    }
    sub_180008184((__int64 *)&v26);
  }
  sub_18010C694(&v30);
  return (unsigned int)Instance;
}
