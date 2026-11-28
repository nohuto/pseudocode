/*
 * XREFs of sub_180282CF0 @ 0x180282CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274858 @ 0x180274858 (sub_180274858.c)
 */

__int64 __fastcall sub_180282CF0(__int64 a1, IUnknown *a2, __int64 *a3, char a4)
{
  int v5; // ebx
  HWND v6; // rcx
  _DWORD *v9; // r14
  __int64 v10; // rax
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  int v14; // r8d
  int v15; // ecx
  int v16; // ebx
  int v17; // esi
  LANGID ThreadUILanguage; // ax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // edx
  int v25; // ecx
  __int64 WindowInBand; // rax
  int v27; // r9d
  __int128 v29; // [rsp+70h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = 0;
  v6 = *(HWND *)(a1 + 24);
  if ( v6 )
  {
    if ( IsWindowVisible(v6) )
    {
LABEL_29:
      if ( a4 )
        *(_QWORD *)(a1 + 32) = SetTimer(*(HWND *)(a1 + 24), 1uLL, 0x1388u, 0LL);
      return (unsigned int)v5;
    }
LABEL_24:
    v5 = dwmapi_138(4LL);
    if ( v5 >= 0 )
      v5 = dwmapi_139(*(_QWORD *)(a1 + 24), 1048601LL);
    ShowWindow(*(HWND *)(a1 + 24), 8);
    UpdateWindow(*(HWND *)(a1 + 24));
    if ( v5 < 0 )
    {
      SendMessageW(*(HWND *)(a1 + 24), 0x32Au, 4uLL, 4LL);
      v5 = 0;
    }
    else
    {
      dwmapi_140(4LL);
    }
    goto LABEL_29;
  }
  v9 = (_DWORD *)(a1 + 48);
  sub_180274858(a2, (_DWORD *)(a1 + 48));
  v10 = *a3;
  v29 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 200))(a3, &v29);
  v5 = v11;
  if ( v11 >= 0 )
  {
    v14 = 16 * *v9;
    v15 = 80 * *v9;
    if ( (unsigned int)(*(_DWORD *)(a1 + 16) - 2) > 1 )
    {
      v17 = v15 / 100;
      v16 = v14 / 100;
    }
    else
    {
      v16 = v15 / 100;
      v17 = v14 / 100;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v19 = sub_18005CB94(ThreadUILanguage);
    v20 = *(_DWORD *)(a1 + 16);
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 != 1 )
          {
            v5 = -2147418113;
            v12 = -2147418113;
            v13 = 229;
            goto LABEL_32;
          }
          v23 = v29 + (DWORD2(v29) - (int)v29 - v16) / 2;
          v24 = HIDWORD(v29) - v17;
        }
        else
        {
          v24 = DWORD1(v29);
          v23 = v29 + (DWORD2(v29) - (int)v29 - v16) / 2;
        }
        goto LABEL_21;
      }
      if ( !v19 )
      {
        v25 = DWORD2(v29);
LABEL_19:
        v23 = v25 - v16;
        goto LABEL_20;
      }
    }
    else if ( v19 )
    {
      v25 = DWORD2(v29) - v29;
      goto LABEL_19;
    }
    v23 = v29;
LABEL_20:
    v24 = DWORD1(v29) + (HIDWORD(v29) - DWORD1(v29) - v17) / 2;
LABEL_21:
    WindowInBand = CreateWindowInBand(134742144LL, L"EdgeUiInputHintWndClass", 0LL, 0x80000000LL, v23, v24);
    *(_QWORD *)(a1 + 24) = WindowInBand;
    if ( !WindowInBand )
      return sub_180047FCC((int)retaddr, 188, (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", v27);
    goto LABEL_24;
  }
  v12 = v11;
  v13 = 114;
LABEL_32:
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", v12);
  return (unsigned int)v5;
}
