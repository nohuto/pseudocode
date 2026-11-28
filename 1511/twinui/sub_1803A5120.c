/*
 * XREFs of sub_1803A5120 @ 0x1803A5120
 * Callers:
 *     sub_1803B1D00 @ 0x1803B1D00 (sub_1803B1D00.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_1803A3DAC @ 0x1803A3DAC (sub_1803A3DAC.c)
 *     sub_1803A5B14 @ 0x1803A5B14 (sub_1803A5B14.c)
 *     sub_1803A5B4C @ 0x1803A5B4C (sub_1803A5B4C.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 *     sub_1803A7F74 @ 0x1803A7F74 (sub_1803A7F74.c)
 *     sub_1803A80D4 @ 0x1803A80D4 (sub_1803A80D4.c)
 *     sub_1803A8CC4 @ 0x1803A8CC4 (sub_1803A8CC4.c)
 *     sub_1803A8D50 @ 0x1803A8D50 (sub_1803A8D50.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1805487BC @ 0x1805487BC (sub_1805487BC.c)
 */

__int64 __fastcall sub_1803A5120(__int64 a1, _QWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, _DWORD *a6, _DWORD *a7)
{
  __int64 v7; // rax
  unsigned int v9; // r14d
  _QWORD *v12; // rdi
  __int64 v13; // rax
  int v14; // r12d
  int v15; // edx
  LPCWCH *v16; // rsi
  __int64 v17; // rdx
  void (__fastcall ***v18)(PVOID, _DWORD *, __int64); // rsi
  __int64 v19; // rax
  bool v20; // al
  int v21; // eax
  int v22; // ecx
  char v23; // al
  __int64 v24; // rdi
  unsigned int *v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rdi
  int v28; // eax
  LPCWSTR v29; // rsi
  __int64 v30; // rdi
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  bool v33; // si
  __int64 v34; // rdi
  __int64 v35; // rdi
  struct HGADGET__ *DisplayNode; // rax
  int bIgnoreCase; // [rsp+20h] [rbp-40h]
  bool v39; // [rsp+30h] [rbp-30h]
  char v40; // [rsp+31h] [rbp-2Fh]
  unsigned int v41; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v42; // [rsp+38h] [rbp-28h] BYREF
  __int64 v43; // [rsp+48h] [rbp-18h] BYREF
  int v44; // [rsp+50h] [rbp-10h] BYREF
  int v45; // [rsp+54h] [rbp-Ch] BYREF
  int v46; // [rsp+58h] [rbp-8h] BYREF
  int v47; // [rsp+5Ch] [rbp-4h]
  __int64 v48; // [rsp+98h] [rbp+38h] BYREF

  v48 = (__int64)a2;
  v7 = *a2;
  v9 = 0;
  v43 = 0LL;
  v12 = a2;
  if ( (*(int (__fastcall **)(_QWORD *, __int64 *))(v7 + 160))(a2, &v43) < 0 || !v43 )
  {
LABEL_9:
    sub_180008134((__int64 *)(a1 + 440), a5);
    *(_OWORD *)(a1 + 260) = *a3;
    *(_OWORD *)(a1 + 276) = a3[1];
    *(_OWORD *)(a1 + 292) = a3[2];
    *(_OWORD *)(a1 + 308) = a3[3];
    *(_OWORD *)(a1 + 324) = a3[4];
    *(_OWORD *)(a1 + 340) = a3[5];
    *(_OWORD *)(a1 + 356) = a3[6];
    *(_OWORD *)(a1 + 372) = a3[7];
    sub_1803A8CC4(a1, a4, a1 + 332);
    if ( a6 )
      *a6 = 1;
    if ( a7 )
      *a7 = 0;
    v13 = *v12;
    v45 = 0;
    v14 = (*(__int64 (__fastcall **)(_QWORD *, int *))(v13 + 48))(v12, &v45);
    if ( v14 >= 0 )
    {
      v15 = v45;
      v42 = *(_OWORD *)(a1 + 332);
      *(_OWORD *)(a1 + 228) = v42;
      *(_DWORD *)(a1 + 244) = sub_180398428(*(_DWORD *)(a4 + 16), v15, *(_DWORD *)(a4 + 24), 0, bIgnoreCase);
      v14 = sub_1803AC1BC(a1, a1 + 228);
    }
    v16 = (LPCWCH *)(a1 + 416);
    v39 = (unsigned int)(*(_DWORD *)(a4 + 16) - 1) <= 2;
    v47 = *(_DWORD *)(a1 + 208);
    *(_DWORD *)(a1 + 396) = 0;
    *(_DWORD *)(a1 + 208) = 0;
    CoTaskMemFree(*(LPVOID *)(a1 + 416));
    *(_QWORD *)(a1 + 416) = 0LL;
    CoTaskMemFree(0LL);
    SHStrDupW(*(LPCWSTR *)a4, (LPWSTR *)(a1 + 416));
    if ( !*(_QWORD *)(a1 + 216) )
    {
      sub_180008184((__int64 *)(a1 + 216));
      v18 = (void (__fastcall ***)(PVOID, _DWORD *, __int64))Context;
      *(_QWORD *)(a1 + 216) = 0LL;
      if ( v18 )
        (**v18)(v18, dword_180621D48, a1 + 216);
      v16 = (LPCWCH *)(a1 + 416);
    }
    if ( v14 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 432));
      CoTaskMemFree(*(LPVOID *)(a1 + 424));
      v19 = 2LL;
      do
      {
        *(_QWORD *)(a1 + 424) = 0LL;
        --v19;
      }
      while ( v19 );
      CoTaskMemFree(0LL);
      v20 = v39;
      if ( v39 )
      {
LABEL_25:
        *(_BYTE *)(a1 + 390) = 0;
        if ( v14 < 0 )
          goto LABEL_93;
        if ( !v20 )
          goto LABEL_67;
        v17 = v43;
        if ( v43 )
        {
LABEL_63:
          v14 = sub_1803A3DAC(a1, v17, (__int64 *)a4, a5, *(_BYTE *)(a1 + 390) != 0);
          if ( v14 >= 0 )
          {
            v14 = sub_1803A5B14(a1, a4, a1 + 260, 0LL);
            if ( v14 >= 0 )
            {
              if ( *(_BYTE *)(a1 + 390) )
              {
                v31 = DirectUI::Element::GetY((DirectUI::Element *)a1);
                DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 464), v31 != 0);
              }
              goto LABEL_67;
            }
          }
LABEL_93:
          v9 = v14;
          goto LABEL_94;
        }
        sub_1805487BC(a1 + 464);
        v21 = CompareStringOrdinal(*v16, -1, L"Microsoft.Windows.Desktop", -1, 1);
        v22 = 1;
        if ( v21 == 2 )
          v22 = 4;
        *(_DWORD *)(a1 + 212) = v22;
        v14 = (*(__int64 (__fastcall **)(_QWORD *, int *))(*v12 + 80LL))(v12, &v46);
        if ( v14 < 0 )
        {
LABEL_62:
          v17 = v43;
          if ( v43 )
            goto LABEL_63;
LABEL_67:
          if ( v14 >= 0 )
          {
            v14 = sub_1803A8D50(a1, v17, a4);
            if ( v14 >= 0 )
            {
              v32 = *(const unsigned __int16 **)(a1 + 424);
              if ( !v32 )
                v32 = (const unsigned __int16 *)&pszDefault;
              v14 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, v32);
            }
            if ( v14 >= 0 )
            {
              if ( *(_DWORD *)(a1 + 400) == -3 )
                *(_DWORD *)(a1 + 400) = DirectUI::Element::GetLayoutPos((DirectUI::Element *)a1);
              v33 = 0;
              if ( (unsigned int)(*(_DWORD *)(a4 + 16) - 1) <= 1 && !*(_BYTE *)(a1 + 390) )
              {
                if ( *(_QWORD *)(a1 + 432) )
                {
                  v34 = *(_QWORD *)(a1 + 216);
                  if ( v34 )
                  {
                    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v34 + 24LL))(*(_QWORD *)(a1 + 216)) )
                    {
                      v35 = v48;
                      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v48 + 80LL))(v48, &v48);
                      if ( (v48 & 8) != 0 )
                      {
                        *(_BYTE *)(a1 + 388) = 1;
                        sub_180008134((__int64 *)(a1 + 448), v35);
                        if ( *(_BYTE *)(a1 + 225) )
                          sub_1803A5B4C(a1);
                      }
                      else
                      {
                        v33 = (int)sub_1803A63A8(a1, v35, a4, *(_QWORD *)(a1 + 432), 1) >= 0;
                      }
                    }
                  }
                }
              }
              if ( v39 )
              {
                v14 = DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, *(_DWORD *)(a1 + 400));
                if ( v47 != *(_DWORD *)(a1 + 208) || v33 )
                {
                  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
                  InvalidateGadget(DisplayNode);
                }
                if ( a6 )
                  *a6 = *(_DWORD *)(a1 + 212);
                if ( a7 )
                  *a7 = *(_DWORD *)(a1 + 480);
              }
              else
              {
                v14 = DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, -3);
              }
            }
          }
          goto LABEL_93;
        }
        v23 = v46;
        if ( (v46 & 0x40) == 0 )
        {
          if ( (v46 & 0x10) == 0 && (v46 & 0x20) == 0 )
          {
LABEL_60:
            if ( v14 >= 0 )
              DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
            goto LABEL_62;
          }
          *(_DWORD *)(a1 + 456) = -1;
          v27 = *(_QWORD *)(a1 + 216);
          *(_QWORD *)&v42 = 0LL;
          v40 = 0;
          if ( (v23 & 0x20) != 0 )
          {
            v40 = 1;
            sub_180008184((__int64 *)&v42);
            v28 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 72LL))(v27, &v42);
          }
          else
          {
            sub_180008184((__int64 *)&v42);
            v28 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 56LL))(v27, &v42);
          }
          v14 = v28;
          if ( v28 >= 0 )
          {
            v29 = *(LPCWSTR *)a4;
            v41 = 0;
            v14 = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, unsigned int *))(*(_QWORD *)v42 + 80LL))(v42, v29, &v41);
            if ( v14 >= 0 )
            {
              v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)v42 + 328LL))(v42, v41, &v44);
              if ( v14 >= 0 )
              {
                if ( (v44 & 0x8000) != 0 )
                {
                  sub_180008184(&v43);
                  v14 = sub_1803A7F74(a1, v48, a4, v42, (__int64)&v43);
                  if ( v14 >= 0 )
                  {
                    *(_BYTE *)(a1 + 390) = 1;
                    *(_DWORD *)(a1 + 208) = 1;
                  }
                }
                else
                {
                  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v42 + 264LL))(
                          v42,
                          v41,
                          a1 + 396);
                  if ( v14 >= 0 )
                  {
                    CoTaskMemFree(*(LPVOID *)(a1 + 424));
                    v30 = v42;
                    *(_QWORD *)(a1 + 424) = 0LL;
                    CoTaskMemFree(0LL);
                    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v30 + 184LL))(
                            v30,
                            v41,
                            a1 + 424);
                    if ( v14 >= 0 )
                      *(_DWORD *)(a1 + 208) = (v40 != 0) + 1;
                  }
                }
                (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v42 + 344LL))(v42, v41, a1 + 212);
                (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v42 + 360LL))(v42, v41, a1 + 480);
              }
            }
          }
LABEL_59:
          sub_180008184((__int64 *)&v42);
          goto LABEL_60;
        }
        *(_DWORD *)(a1 + 456) = -1;
        v24 = *(_QWORD *)(a1 + 216);
        *(_QWORD *)&v42 = 0LL;
        sub_180008184((__int64 *)&v42);
        v14 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v24 + 88LL))(v24, &v42);
        if ( v14 < 0 )
          goto LABEL_59;
        v14 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH, unsigned int *))(*(_QWORD *)v42 + 80LL))(v42, *v16, &v41);
        if ( v14 < 0 )
          goto LABEL_59;
        v25 = (unsigned int *)(a1 + 456);
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v42 + 288LL))(v42, v41, a1 + 456);
        if ( v14 < 0 )
          goto LABEL_59;
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)v42 + 320LL))(v42, v41, *v25, &v44);
        if ( v14 < 0 )
          goto LABEL_59;
        if ( (v44 & 0x8000) != 0 )
        {
          sub_180008184(&v43);
          v14 = sub_1803A80D4(a1, v48, a4, v42, (__int64)&v43);
          if ( v14 < 0 )
          {
LABEL_42:
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v42 + 336LL))(v42, v41, *v25, a1 + 212);
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v42 + 352LL))(
              v42,
              v41,
              *(unsigned int *)(a1 + 456),
              a1 + 480);
            goto LABEL_59;
          }
          *(_BYTE *)(a1 + 390) = 1;
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v42 + 240LL))(
                  v42,
                  v41,
                  *v25,
                  a1 + 396);
          if ( v14 < 0 )
            goto LABEL_42;
          CoTaskMemFree(*(LPVOID *)(a1 + 424));
          v26 = v42;
          *(_QWORD *)(a1 + 424) = 0LL;
          CoTaskMemFree(0LL);
          v25 = (unsigned int *)(a1 + 456);
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v26 + 184LL))(
                  v26,
                  v41,
                  *(unsigned int *)(a1 + 456),
                  a1 + 424);
          if ( v14 < 0 )
            goto LABEL_42;
        }
        *(_DWORD *)(a1 + 208) = 3;
        goto LABEL_42;
      }
      sub_1805487BC(a1 + 464);
    }
    v20 = v39;
    goto LABEL_25;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v43 + 24LL))(v43) )
  {
    v12 = (_QWORD *)v48;
    goto LABEL_9;
  }
  if ( a6 )
    *a6 = *(_DWORD *)(a1 + 212);
  if ( a7 )
    *a7 = *(_DWORD *)(a1 + 480);
LABEL_94:
  sub_180008184(&v43);
  return v9;
}
