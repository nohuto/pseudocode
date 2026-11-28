/*
 * XREFs of sub_1804D5B80 @ 0x1804D5B80
 * Callers:
 *     sub_1805CED90 @ 0x1805CED90 (sub_1805CED90.c)
 *     sub_1805D3550 @ 0x1805D3550 (sub_1805D3550.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1804D4748 @ 0x1804D4748 (sub_1804D4748.c)
 *     sub_1804D47E4 @ 0x1804D47E4 (sub_1804D47E4.c)
 *     sub_1804D4848 @ 0x1804D4848 (sub_1804D4848.c)
 *     sub_1804D5534 @ 0x1804D5534 (sub_1804D5534.c)
 *     sub_1804D7CCC @ 0x1804D7CCC (sub_1804D7CCC.c)
 */

__int64 __fastcall sub_1804D5B80(
        __int64 a1,
        HWND a2,
        int a3,
        int (__fastcall ***a4)(_QWORD, __int128 *, __int64 *),
        __int64 a5,
        int (__fastcall ***a6)(_QWORD, _DWORD *, __int64 *))
{
  _QWORD *v6; // r13
  HWND Ancestor; // rax
  HANDLE EventW; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  HRESULT Instance; // edi
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  int (__fastcall ***v19)(_QWORD, _DWORD *, __int64 *); // rsi
  __int64 v20; // r15
  HRESULT v21; // eax
  int v22; // eax
  int (__fastcall ***v24)(_QWORD, __int128 *, __int64 *); // [rsp+30h] [rbp-49h] BYREF
  __int64 v25; // [rsp+38h] [rbp-41h] BYREF
  __int64 v26; // [rsp+40h] [rbp-39h] BYREF
  __int64 v27; // [rsp+48h] [rbp-31h] BYREF
  __int128 v28; // [rsp+50h] [rbp-29h] BYREF
  int (__fastcall ***v29)(_QWORD, _DWORD *, __int64 *); // [rsp+60h] [rbp-19h]
  __int64 v30; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v31[16]; // [rsp+70h] [rbp-9h] BYREF

  v6 = (_QWORD *)(a1 + 208);
  v29 = a6;
  sub_180008134((__int64 *)(a1 + 208), a5);
  if ( *v6 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 168LL))(*v6, a1 + 384);
  *(_QWORD *)(a1 + 232) = a2;
  Ancestor = GetAncestor(a2, 2u);
  *(_QWORD *)(a1 + 240) = Ancestor;
  if ( !Ancestor )
    *(_QWORD *)(a1 + 240) = *(_QWORD *)(a1 + 232);
  *(_DWORD *)(a1 + 248) = a3;
  v24 = a4;
  sub_180007414(&v24);
  v24 = *(int (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 224);
  *(_QWORD *)(a1 + 224) = a4;
  sub_180008184((__int64 *)&v24);
  v26 = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  sub_180008184(&v26);
  if ( (**a4)(a4, &xmmword_18061FC40, &v26) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v30) >= 0 )
  {
    *(_QWORD *)&v28 = v30;
    sub_1804D4848((PVOID)(a1 + 400), a2, &v28);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  sub_180142FFC((void **)(a1 + 328));
  *(_QWORD *)(a1 + 328) = EventW;
  *(_QWORD *)&v28 = a2;
  *((_QWORD *)&v28 + 1) = EventW;
  sub_1804D4748(v13, 3, v14, &v28);
  sub_1800CE624((__int64 *)(a1 + 312));
  Instance = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, (LPVOID *)(a1 + 312));
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 312) + 48LL))(
                 *(_QWORD *)(a1 + 312),
                 1LL,
                 4294967294LL);
    if ( Instance >= 0 )
    {
      v16 = StrToID(L"eProgressLauncher");
      *(_QWORD *)(a1 + 368) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
      v17 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v17);
      v24 = 0LL;
      *(_QWORD *)(a1 + 376) = Descendent;
      *(_QWORD *)&v28 = 0LL;
      sub_180008184((__int64 *)&v24);
      if ( (int)sub_1804D5534(&v28, (__int64)L"PVL", (__int64)L"AnimationTrap", 0LL, (__int64)&v24) >= 0 )
        (*(void (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, __int128 *, __int64 *)))(*(_QWORD *)a1 + 176LL))(
          a1,
          v24);
      v25 = a1;
      if ( (int)sub_1804D47E4(a1 + 336, &v25) >= 0 )
      {
        *(float *)(a1 + 352) = (*(float (__fastcall **)(__int64))(*(_QWORD *)a1 + 408LL))(a1);
        sub_1801EACAC(a1 + 336, *(float *)(a1 + 352));
      }
      v27 = 0LL;
      sub_180008184(&v27);
      v19 = v29;
      if ( (**v29)(v29, dword_1806D1A68, &v27) >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)v27 + 32LL))(v27, &v25, v31);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v25 == 1 )
          {
            (*(void (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 384LL))(a1, 1LL, v31);
          }
          else
          {
            v20 = *v6;
            if ( *v6 )
            {
              CoTaskMemFree(*(LPVOID *)(a1 + 256));
              v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 24LL))(
                      v20,
                      a1 + 320,
                      a1 + 256);
              v19 = v29;
              Instance = v21;
            }
            if ( Instance >= 0 )
            {
              v22 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, _DWORD *, __int64 *)))(*(_QWORD *)a1 + 400LL))(
                      a1,
                      v19);
              Instance = v22;
              if ( *(_DWORD *)(a1 + 288) )
              {
                if ( v22 >= 0 )
                  sub_1804D7CCC(a1);
              }
            }
          }
        }
      }
      sub_180008184(&v27);
      sub_1801F49F0(&v28);
      sub_180008184((__int64 *)&v24);
    }
  }
  sub_180008184(&v26);
  return (unsigned int)Instance;
}
