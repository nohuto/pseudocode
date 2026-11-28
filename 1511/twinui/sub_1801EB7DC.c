/*
 * XREFs of sub_1801EB7DC @ 0x1801EB7DC
 * Callers:
 *     sub_1801EAEC0 @ 0x1801EAEC0 (sub_1801EAEC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180051840 @ 0x180051840 (sub_180051840.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA01C @ 0x1801EA01C (sub_1801EA01C.c)
 *     sub_1801EA29C @ 0x1801EA29C (sub_1801EA29C.c)
 *     sub_1801EBE70 @ 0x1801EBE70 (sub_1801EBE70.c)
 */

__int64 __fastcall sub_1801EB7DC(__int64 a1, const WCHAR *a2, HSTRING a3, IAgileReference *a4, IUnknown *pUnk)
{
  __int64 v5; // rdi
  int AgileReference; // esi
  IAgileReference *v9; // rdi
  IAgileReference *v10; // rsi
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdi
  IAgileReference *v15; // r12
  HRESULT v16; // eax
  IAgileReference *v17; // rdi
  IAgileReference *v18; // rdi
  IAgileReference *v19; // rsi
  IAgileReference_vtbl *v20; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v22; // rax
  volatile signed __int32 *v23; // rbx
  __int64 (__fastcall *v24)(volatile signed __int32 *); // rdi
  IAgileReference *v26; // [rsp+40h] [rbp-81h] BYREF
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  HSTRING string; // [rsp+58h] [rbp-69h] BYREF
  IAgileReference *v30; // [rsp+60h] [rbp-61h] BYREF
  IAgileReference *v31; // [rsp+68h] [rbp-59h] BYREF
  int v32; // [rsp+70h] [rbp-51h] BYREF
  void *ppv; // [rsp+78h] [rbp-49h] BYREF
  HWND hWnd; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v35; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-29h] BYREF
  float v38; // [rsp+A8h] [rbp-19h] BYREF
  float v39; // [rsp+ACh] [rbp-15h]
  float v40; // [rsp+B0h] [rbp-11h]
  float v41; // [rsp+B4h] [rbp-Dh]
  _DWORD v42[4]; // [rsp+B8h] [rbp-9h] BYREF

  v5 = *(_QWORD *)(a1 + 80);
  v31 = a4;
  string = a3;
  if ( v5 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  AgileReference = 0;
  if ( pUnk )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F1E0, pUnk, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v9 = ppAgileReference;
    }
    else
    {
      v9 = *(IAgileReference **)(a1 + 80);
      *(_QWORD *)(a1 + 80) = ppAgileReference;
    }
    if ( v9 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
    }
  }
  if ( AgileReference >= 0 )
  {
    ppAgileReference = 0LL;
    sub_180008184((__int64 *)&ppAgileReference);
    AgileReference = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, (LPVOID *)&ppAgileReference);
    if ( AgileReference >= 0 )
    {
      AgileReference = ((__int64 (__fastcall *)(IAgileReference *, __int64))ppAgileReference->Resolve)(
                         ppAgileReference,
                         4096LL);
      if ( AgileReference >= 0 )
      {
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        AgileReference = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_180612478, &ppv);
        if ( AgileReference >= 0 )
        {
          AgileReference = ((__int64 (__fastcall *)(IUnknown *, float *))pUnk->__vftable[2].QueryInterface)(pUnk, &v38);
          if ( AgileReference >= 0 )
          {
            AgileReference = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))pUnk->__vftable[2].AddRef)(pUnk, &v35);
            if ( AgileReference >= 0 )
            {
              AgileReference = IUnknown_GetWindow(pUnk, &phwnd);
              if ( AgileReference >= 0 )
              {
                v10 = ppAgileReference;
                punk = 0LL;
                v42[0] = (int)v38;
                v42[1] = (int)v39;
                v42[2] = (int)(float)(v40 + v38);
                v42[3] = (int)(float)(v41 + v39);
                sub_180008184((__int64 *)&punk);
                v12 = sub_1801EBE70(v35, v11, v10->__vftable);
                AgileReference = (*(__int64 (__fastcall **)(IAgileReference *, HWND, _DWORD *, _QWORD, void *, IUnknown **))(v13 + 56))(
                                   v10,
                                   phwnd,
                                   v42,
                                   v12,
                                   ppv,
                                   &punk);
                if ( AgileReference >= 0 )
                {
                  v14 = *(_QWORD *)(a1 + 88);
                  v15 = (IAgileReference *)punk;
                  if ( v14 )
                  {
                    *(_QWORD *)(a1 + 88) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                  }
                  AgileReference = 0;
                  if ( v15 )
                  {
                    v26 = 0LL;
                    v16 = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F8B0, v15, &v26);
                    v15 = 0LL;
                    AgileReference = v16;
                    if ( v16 < 0 )
                    {
                      v17 = v26;
                    }
                    else
                    {
                      v17 = *(IAgileReference **)(a1 + 88);
                      *(_QWORD *)(a1 + 88) = v26;
                    }
                    if ( v17 )
                    {
                      v26 = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
                    }
                  }
                  if ( AgileReference >= 0 )
                  {
                    v18 = (IAgileReference *)(a1 + 40);
                    if ( !a1 )
                      v18 = v15;
                    AgileReference = ((__int64 (__fastcall *)(IUnknown *, IAgileReference *))pUnk->__vftable[3].QueryInterface)(
                                       pUnk,
                                       v18);
                    if ( AgileReference >= 0 )
                    {
                      AgileReference = IUnknown_GetWindow(punk, &hWnd);
                      if ( AgileReference >= 0 )
                      {
                        v26 = v15;
                        sub_180008184((__int64 *)&v26);
                        AgileReference = CoCreateInstance(&stru_1806A61F8, 0LL, 1u, &stru_18060E2F0, (LPVOID *)&v26);
                        if ( AgileReference >= 0 )
                        {
                          AgileReference = ((__int64 (__fastcall *)(IAgileReference *, __int128 *, HWND, __int64, int))v26->Resolve)(
                                             v26,
                                             &xmmword_1805EE448,
                                             hWnd,
                                             2LL,
                                             0x1000000);
                          if ( AgileReference >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v30 = v15;
                            IUnknown_SetSite(v26, (IUnknown *)(a1 + 16));
                            v19 = v26;
                            sub_180008184((__int64 *)&v30);
                            v20 = v19->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                            AgileReference = ((__int64 (__fastcall *)(IAgileReference *, _QWORD, tagRECT *, const WCHAR *, PCWSTR, IAgileReference *, IAgileReference **))v20[1].AddRef)(
                                               v19,
                                               0LL,
                                               &Rect,
                                               a2,
                                               StringRawBuffer,
                                               v31,
                                               &v30);
                            IUnknown_SetSite(v26, 0LL);
                            if ( AgileReference >= 0 )
                              AgileReference = sub_180051840(&v30, (__int64 *)(a1 + 104));
                            sub_180008184((__int64 *)&v30);
                          }
                        }
                        sub_180008184((__int64 *)&v26);
                        if ( AgileReference >= 0 )
                        {
                          v31 = v15;
                          string = (HSTRING)&v31;
                          v22 = sub_18011E874((__int64 **)&string);
                          AgileReference = sub_1801EA29C(a1, (volatile signed __int32 **)v22);
                          if ( AgileReference >= 0 )
                          {
                            AgileReference = (*(__int64 (__fastcall **)(_QWORD, IAgileReference *))(**(_QWORD **)(a1 + 104)
                                                                                                  + 128LL))(
                                               *(_QWORD *)(a1 + 104),
                                               v31);
                            if ( AgileReference >= 0 )
                            {
                              string = (HSTRING)v15;
                              AgileReference = sub_1801EA01C((_QWORD *)(a1 + 104), (__int64 *)&string);
                              if ( AgileReference >= 0 )
                              {
                                *(_QWORD *)&Rect.left = v15;
                                AgileReference = (*(__int64 (__fastcall **)(HSTRING, tagRECT *))(*(_QWORD *)string + 24LL))(
                                                   string,
                                                   &Rect);
                                if ( AgileReference >= 0 )
                                {
                                  AgileReference = ((__int64 (__fastcall *)(IUnknown *, IAgileReference **, IAgileReference **))pUnk->__vftable[2].Release)(
                                                     pUnk,
                                                     &v30,
                                                     &v26);
                                  if ( AgileReference >= 0 )
                                  {
                                    AgileReference = SHCORE_244(hWnd, &v32);
                                    if ( AgileReference >= 0 )
                                    {
                                      AgileReference = DirectUI::Element::SetWidth(
                                                         *(DirectUI::Element **)&Rect.left,
                                                         (int)v30 * v32 / 100);
                                      if ( AgileReference >= 0 )
                                      {
                                        AgileReference = DirectUI::Element::SetHeight(
                                                           *(DirectUI::Element **)&Rect.left,
                                                           (int)v26 * v32 / 100);
                                        if ( AgileReference >= 0 )
                                        {
                                          AgileReference = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[14].AddRef)(
                                                             punk,
                                                             *(_QWORD *)&Rect.left);
                                          if ( AgileReference >= 0 )
                                          {
                                            AgileReference = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
                                            if ( AgileReference >= 0 )
                                            {
                                              IUnknown_SetSite(*(IUnknown **)(a1 + 104), punk);
                                              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 104)
                                                                                             + 104LL))(
                                                *(_QWORD *)(a1 + 104),
                                                0LL,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              sub_180008184((__int64 *)&string);
                            }
                          }
                          v23 = (volatile signed __int32 *)v31;
                          if ( v31 )
                          {
                            v31 = v15;
                            v24 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL);
                            if ( v24 == sub_18011ABA0 )
                              sub_18011ABA0(v23);
                            else
                              v24(v23);
                          }
                        }
                      }
                    }
                  }
                }
                sub_180008184((__int64 *)&punk);
              }
            }
          }
        }
        sub_180008184((__int64 *)&ppv);
      }
    }
    sub_180008184((__int64 *)&ppAgileReference);
  }
  return (unsigned int)AgileReference;
}
