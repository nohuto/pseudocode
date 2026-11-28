/*
 * XREFs of sub_180057270 @ 0x180057270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180028024 @ 0x180028024 (sub_180028024.c)
 *     sub_180056F8C @ 0x180056F8C (sub_180056F8C.c)
 *     sub_1800575D0 @ 0x1800575D0 (sub_1800575D0.c)
 *     sub_1800576C8 @ 0x1800576C8 (sub_1800576C8.c)
 *     sub_18005793C @ 0x18005793C (sub_18005793C.c)
 *     sub_180057BBC @ 0x180057BBC (sub_180057BBC.c)
 *     sub_180057CA0 @ 0x180057CA0 (sub_180057CA0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_180143244 @ 0x180143244 (sub_180143244.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 *     sub_180206B88 @ 0x180206B88 (sub_180206B88.c)
 *     sub_180226EB0 @ 0x180226EB0 (sub_180226EB0.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180057270(__int64 a1)
{
  int Instance; // r14d
  HSTRING v3; // rbx
  IUnknown **v4; // r15
  HWND ForegroundWindow; // rax
  HMONITOR v6; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  HSTRING v8; // rsi
  HSTRING v10; // rcx
  __int64 v11; // rdi
  IUnknown *v12; // r14
  int v13; // eax
  void *v14; // r14
  int v15; // eax
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  IUnknown *punkSite; // [rsp+B8h] [rbp+48h] BYREF
  IUnknown *punk; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING v23; // [rsp+C8h] [rbp+58h] BYREF

  string[1] = (HSTRING)-2LL;
  punk = 0LL;
  sub_180008184((__int64 *)&punk);
  Instance = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_18060EC78, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    v3 = 0LL;
    v23 = 0LL;
    v4 = (IUnknown **)(a1 - 8);
    if ( (int)sub_1800575D0(*(_QWORD *)(a1 - 8), &CLSID_SID_LaunchSourceViewSizePreference) >= 0
      || (int)sub_1800575D0(*v4, &qword_18060EA18) >= 0 )
    {
      sub_180028024((__int64 *)&v23, (__int64 *)(a1 - 8));
      v3 = v23;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 80) )
      {
        v6 = MonitorFromPoint(*(POINT *)(a1 + 84), 1u);
      }
      else
      {
        ForegroundWindow = GetForegroundWindow();
        v6 = MonitorFromWindow(ForegroundWindow, 1u);
      }
      string[0] = (HSTRING)v6;
      if ( !v6 )
        goto LABEL_13;
      punkSite = 0LL;
      if ( (int)sub_1800576C8(&punkSite, string) >= 0 )
      {
        QueryInterface = punkSite[2].__vftable[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)sub_180112500 )
          sub_180112500(&punkSite[2], *v4);
        else
          ((void (__fastcall *)(IUnknown *, IUnknown *))QueryInterface)(&punkSite[2], *v4);
        sub_1800B2868(&v23, punkSite);
        v3 = v23;
      }
      sub_180143244(&punkSite);
    }
    if ( v3 )
    {
      punkSite = 0LL;
      string[0] = v3;
      sub_180057CA0(&punkSite);
      Instance = sub_180057BBC(&punkSite, a1 + 76, string);
      if ( Instance >= 0 )
      {
        Instance = IUnknown_SetSite(punk, punkSite);
        if ( Instance >= 0 )
          Instance = sub_18005793C(punkSite);
      }
      sub_180057CA0(&punkSite);
    }
LABEL_13:
    if ( Instance < 0 )
    {
LABEL_19:
      sub_1800B27BC(&v23);
      goto LABEL_20;
    }
    string[0] = 0LL;
    Instance = sub_180056F8C(a1 - 32, string);
    v8 = string[0];
    if ( Instance >= 0 )
    {
      if ( *(_DWORD *)(a1 + 72) == 1 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, HSTRING))punk->__vftable[1].QueryInterface)(
                     punk,
                     *(_QWORD *)(a1 + 48),
                     *(_QWORD *)(a1 + 40),
                     *(_QWORD *)(a1 + 96),
                     string[0]);
        if ( (unsigned int)(Instance + 2144927150) <= 1 && (unsigned __int8)sub_180206B88(a1 - 32) )
        {
          v17 = 0LL;
          sub_180008184((__int64 *)&v17);
          if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))punk->QueryInterface)(
                 punk,
                 &stru_1805F0180,
                 &v17) >= 0 )
            Instance = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, __int64, _QWORD, IUnknown **))(*(_QWORD *)v17 + 96LL))(
                         v17,
                         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                         *(_QWORD *)(a1 + 96),
                         0x20000LL,
                         0LL,
                         &punkSite);
          sub_180008184((__int64 *)&v17);
        }
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 96);
        v18 = v11;
        sub_180007414(&v18);
        punkSite = 0LL;
        sub_180008184((__int64 *)&punkSite);
        if ( (int)sub_1802061B4(a1 - 32, &punkSite) >= 0 )
        {
          v12 = punkSite;
          punkSite = 0LL;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v11 = (__int64)v12;
          v18 = (__int64)v12;
        }
        v13 = sub_1800575D0(*v4, &unk_1806A6190);
        v17 = 0LL;
        if ( v13 < 0 )
        {
          ppvOut = 0LL;
          sub_180008184((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(*v4, &stru_1806AA1C8, &stru_1806AA038, &ppvOut) >= 0 )
          {
            v14 = ppvOut;
            sub_180008184((__int64 *)&v17);
            v15 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v14 + 64LL))(v14, &v17);
            Instance = v15;
            if ( v15 < 0 )
            {
              sub_1800E45D0(
                retaddr,
                192LL,
                "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
                (unsigned int)v15);
              sub_180008184((__int64 *)&ppvOut);
              sub_180008184((__int64 *)&v17);
              sub_180008184((__int64 *)&punkSite);
              sub_180008184(&v18);
              v10 = string[0];
              if ( !string[0] )
                goto LABEL_19;
              goto LABEL_26;
            }
          }
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD, __int64, void *, HSTRING))punk->__vftable[1].AddRef)(
                       punk,
                       *(_QWORD *)(a1 + 48),
                       *(_QWORD *)(a1 + 40),
                       *(_QWORD *)(a1 + 64),
                       v11,
                       v17,
                       v8);
          sub_180008184((__int64 *)&ppvOut);
          sub_180008184((__int64 *)&v17);
        }
        else
        {
          sub_1800B27BC(&v17);
          IUnknown_GetSite(punk, &iid, &v17);
          Instance = sub_180226EB0(*(HSTRING *)(a1 + 48), *(HSTRING *)(a1 + 40), *(HSTRING *)(a1 + 64), (__int64)v17);
          sub_1800B27BC(&v17);
        }
        sub_180008184((__int64 *)&punkSite);
        sub_180008184(&v18);
      }
      IUnknown_SetSite(punk, 0LL);
    }
    if ( !v8 )
      goto LABEL_19;
    v10 = v8;
LABEL_26:
    WindowsDeleteString(v10);
    goto LABEL_19;
  }
LABEL_20:
  sub_180008184((__int64 *)&punk);
  return (unsigned int)Instance;
}
