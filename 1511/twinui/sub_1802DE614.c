/*
 * XREFs of sub_1802DE614 @ 0x1802DE614
 * Callers:
 *     sub_1802DC8F0 @ 0x1802DC8F0 (sub_1802DC8F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802D5F3C @ 0x1802D5F3C (sub_1802D5F3C.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1802DC198 @ 0x1802DC198 (sub_1802DC198.c)
 *     sub_1802DE450 @ 0x1802DE450 (sub_1802DE450.c)
 *     sub_1802E6B0C @ 0x1802E6B0C (sub_1802E6B0C.c)
 *     sub_1802ECE50 @ 0x1802ECE50 (sub_1802ECE50.c)
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 *     sub_1803063CC @ 0x1803063CC (sub_1803063CC.c)
 *     sub_180307288 @ 0x180307288 (sub_180307288.c)
 *     sub_180308978 @ 0x180308978 (sub_180308978.c)
 *     sub_180379238 @ 0x180379238 (sub_180379238.c)
 *     sub_18039677C @ 0x18039677C (sub_18039677C.c)
 *     sub_180547974 @ 0x180547974 (sub_180547974.c)
 *     sub_1805A0240 @ 0x1805A0240 (sub_1805A0240.c)
 *     sub_1805B0BD0 @ 0x1805B0BD0 (sub_1805B0BD0.c)
 *     sub_1805BCDB8 @ 0x1805BCDB8 (sub_1805BCDB8.c)
 *     sub_1805C4D98 @ 0x1805C4D98 (sub_1805C4D98.c)
 */

__int64 __fastcall sub_1802DE614(__int64 a1)
{
  __int64 *v2; // r12
  int v3; // esi
  _QWORD *v4; // r15
  void *v5; // rax
  IUnknown *v6; // rax
  LANGID ThreadUILanguage; // ax
  int v8; // ebx
  int v9; // edi
  __int64 **v10; // r13
  _QWORD *v11; // rbx
  int v12; // eax
  unsigned int v13; // r15d
  __int64 v14; // r8
  __int64 v15; // r15
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rdi
  void *v19; // r15
  int v20; // ecx
  const wchar_t *v21; // rsi
  const wchar_t *v22; // r15
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  LANGID v26; // ax
  BOOL v27; // ebx
  __int64 v28; // r15
  __int64 v30; // [rsp+20h] [rbp-48h]
  __int64 v31; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v32[4]; // [rsp+48h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp+50h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, _DWORD *, __int64); // [rsp+C0h] [rbp+58h] BYREF
  const WCHAR *v36; // [rsp+C8h] [rbp+60h] BYREF

  v2 = (__int64 *)(a1 + 232);
  *(_DWORD *)(a1 + 184) = sub_18004C034(a1, 0);
  v34 = 0;
  sub_180008184(v2);
  v3 = sub_1805A0240(v2);
  if ( v3 < 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 224) + 104LL))(*(_QWORD *)(a1 + 224), &v34);
  v36 = 0LL;
  sub_180008184((__int64 *)&v36);
  v3 = sub_1802ECE50(*(unsigned int *)(a1 + 176), &v36);
  if ( v3 >= 0 )
  {
    v35 = 0LL;
    sub_180008184((__int64 *)&v35);
    v3 = sub_180379238(*(unsigned int *)(a1 + 176), *v2, &v35);
    if ( v3 >= 0 )
    {
      v4 = (_QWORD *)(a1 + 192);
      sub_180008184((__int64 *)(a1 + 192));
      v3 = sub_1802F1750((_DWORD)v35, (_DWORD)v36, *v2, 1, 0LL, a1 + 192);
      if ( v3 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 176) == 7 )
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 256LL))(*v4, 2LL);
        if ( *(_QWORD *)(a1 + 264) )
        {
          v31 = 0LL;
          if ( (int)sub_1802D5F3C((_QWORD *)(a1 + 192), &v31) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 24LL))(v31, *(_QWORD *)(a1 + 264));
          sub_180008184(&v31);
        }
        if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 224) + 64LL))(*(_QWORD *)(a1 + 224), &pv) >= 0 )
          v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 208LL))(*v4, (unsigned int)pv);
        if ( v3 >= 0 )
        {
          sub_180008184((__int64 *)(a1 + 200));
          v3 = sub_1805B0BD0(*v2, *v4, 0, (_DWORD)v35, 0LL, a1 + 200);
        }
      }
    }
    sub_180008184((__int64 *)&v35);
  }
  sub_180008184((__int64 *)&v36);
  if ( v3 < 0 )
    goto LABEL_102;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 96LL))(
         *(_QWORD *)(a1 + 192),
         *(unsigned int *)(a1 + 184),
         0LL);
  if ( v3 < 0 )
    goto LABEL_102;
  if ( (sub_180547974(*(unsigned int *)(a1 + 176)) & 0x10) != 0 )
  {
    sub_180008184((__int64 *)(a1 + 240));
    *(_QWORD *)(a1 + 240) = 0LL;
    v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( !v5 || (v6 = (IUnknown *)sub_1803063CC(v5)) == 0LL )
    {
      v3 = -2147024882;
      goto LABEL_102;
    }
    *(_QWORD *)(a1 + 240) = v6;
    v3 = IUnknown_SetSite(v6, *(IUnknown **)(a1 + 96));
  }
  if ( v3 < 0 )
    goto LABEL_102;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
    v34 |= 0x20u;
  v35 = 0LL;
  sub_180008184((__int64 *)&v35);
  v3 = sub_18039677C(*(unsigned int *)(a1 + 176), v34, *(_QWORD *)(a1 + 240), &v35);
  if ( v3 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 288));
    v8 = (int)v35;
    v3 = (**v35)(v35, dword_1806B7528, a1 + 288);
    if ( v3 >= 0 )
    {
      v9 = 16;
      if ( (unsigned int)(*(_DWORD *)(a1 + 176) - 1) > 1 )
        v9 = 0;
      v10 = (__int64 **)(a1 + 208);
      sub_180008184((__int64 *)(a1 + 208));
      v3 = sub_180307288(v8, *(_DWORD *)(a1 + 184), *v2, v9, v30, *(_QWORD *)(a1 + 240), a1 + 208);
      if ( v3 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 264) )
        {
          pv = 0LL;
          if ( (int)sub_1802D5F3C((_QWORD *)(a1 + 208), (__int64 *)&pv) >= 0 )
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 24LL))(pv, *(_QWORD *)(a1 + 264));
          sub_180008184((__int64 *)&pv);
        }
        v11 = (_QWORD *)(a1 + 216);
        sub_180008184((__int64 *)(a1 + 216));
        v3 = sub_1805BCDB8(*(_QWORD *)(a1 + 192), *(_QWORD *)(a1 + 200), (unsigned int)*v10, *v2, a1 + 216);
        if ( v3 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 264) )
          {
            pv = 0LL;
            if ( (int)sub_1802D5F3C((_QWORD *)(a1 + 216), (__int64 *)&pv) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 24LL))(pv, *(_QWORD *)(a1 + 264));
              v11 = (_QWORD *)(a1 + 216);
            }
            sub_180008184((__int64 *)&pv);
          }
          v12 = *(_DWORD *)(a1 + 176);
          *(_DWORD *)(a1 + 308) = 0;
          if ( v12 > 0 )
          {
            if ( v12 <= 2 )
            {
              *(_DWORD *)(a1 + 308) |= 0x10u;
            }
            else if ( (unsigned int)(v12 - 7) <= 1 )
            {
              *(_DWORD *)(a1 + 308) |= 0x20u;
            }
          }
          v13 = *(_DWORD *)(a1 + 308);
          if ( v13 )
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v11 + 48LL))(*v11, v13);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 216) + 24LL))(
                   *(_QWORD *)(a1 + 216),
                   2LL,
                   2LL);
            if ( v3 >= 0 )
            {
              memset(v32, 0, 24);
              v15 = 0LL;
              v3 = -2147023728;
              if ( sub_1800C6650((HMODULE)&_ImageBase, 0xFB5u, v14, &v36, &pv) )
              {
                v16 = sub_1802D7C00(v32, (__int64)v36, (unsigned __int16)pv);
                v15 = v32[0];
                v3 = v16;
              }
              if ( v3 >= 0 )
                v3 = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v10 + 408))(*v10, v15);
              sub_180049F70((__int64)v32);
              if ( v3 >= 0 )
              {
                v17 = *(_DWORD *)(a1 + 176);
                if ( (unsigned int)(v17 - 1) <= 1 || (unsigned int)(v17 - 7) <= 1 )
                {
                  v18 = *(_QWORD *)(a1 + 224);
                  pv = 0LL;
                  CoTaskMemFree(0LL);
                  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 80LL))(v18, &pv) < 0 )
                  {
                    v19 = (void *)sub_180058434((__int64)&_ImageBase, 4073LL);
                    LocalFree(0LL);
                    if ( v19 )
                      v3 = (*(__int64 (__fastcall **)(__int64 *, void *))(**v10 + 376))(*v10, v19);
                    LocalFree(v19);
                  }
                  else
                  {
                    v3 = (*(__int64 (__fastcall **)(__int64 *, LPVOID))(**v10 + 376))(*v10, pv);
                  }
                  if ( v3 >= 0 )
                  {
                    v20 = *(_DWORD *)(a1 + 176);
                    if ( (unsigned int)(v20 - 1) > 1 || (v21 = L"EmptyViewPickerSnapped", *(_DWORD *)(a1 + 312) != 1) )
                      v21 = L"EmptyViewPicker";
                    v22 = v21;
                    if ( v20 == 8 )
                    {
                      v21 = L"EmptyViewSettingsSearchLandscape";
                      v22 = L"EmptyViewSettingsSearchPortrait";
                    }
                    else if ( v20 == 7 )
                    {
                      v21 = L"EmptyViewFileSearchLandscape";
                      v22 = L"EmptyViewFileSearchPortrait";
                    }
                    v3 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, const wchar_t *))(**v10 + 384))(
                           *v10,
                           v21,
                           v22);
                  }
                  CoTaskMemFree(pv);
                }
              }
            }
          }
        }
        v23 = **v10;
        if ( (unsigned int)(*(_DWORD *)(a1 + 176) - 3) <= 1 )
          (*(void (__fastcall **)(__int64 *, __int64))(v23 + 176))(*v10, 3LL);
        else
          (*(void (__fastcall **)(__int64 *, __int64, __int64))(v23 + 168))(*v10, 1LL, 31LL);
      }
    }
  }
  sub_180008184((__int64 *)&v35);
  if ( v3 < 0 )
    goto LABEL_102;
  v25 = **(_QWORD **)(a1 + 208);
  if ( *(_DWORD *)(a1 + 176) != 7 )
  {
    LOBYTE(v24) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(v25 + 664))(*(_QWORD *)(a1 + 208), v24);
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 496LL))(*(_QWORD *)(a1 + 208), 2LL);
    goto LABEL_82;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(v25 + 496))(*(_QWORD *)(a1 + 208), 1LL);
  if ( v3 < 0
    || (v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 744LL))(*(_QWORD *)(a1 + 208), 0LL),
        v3 < 0) )
  {
LABEL_102:
    sub_1802DE450((__int64 *)a1);
    return (unsigned int)v3;
  }
  pv = 0LL;
  sub_180008184((__int64 *)&pv);
  v3 = sub_1802E6B0C(&pv);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 208) + 328LL))(*(_QWORD *)(a1 + 208), pv);
  sub_180008184((__int64 *)&pv);
LABEL_82:
  if ( v3 < 0 )
    goto LABEL_102;
  pv = 0LL;
  v26 = GetThreadUILanguage();
  v27 = sub_18005CB94(v26) != 0;
  sub_180008184((__int64 *)&pv);
  v3 = sub_1805C4D98(*(unsigned int *)(a1 + 176), v27, *(unsigned int *)(a1 + 184), &pv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 216) + 40LL))(*(_QWORD *)(a1 + 216), pv);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 208) + 56LL))(*(_QWORD *)(a1 + 208), pv);
      v3 = sub_1802DC198(&pv, (__int64 *)(a1 + 256));
      if ( v3 >= 0 && (unsigned int)(*(_DWORD *)(a1 + 176) - 1) <= 1 )
      {
        v36 = 0LL;
        sub_180008184((__int64 *)&v36);
        v3 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, const WCHAR **))(a1 + 224))(
               *(_QWORD *)(a1 + 224),
               &stru_1806B7508,
               &v36);
        if ( v3 >= 0 )
        {
          v35 = 0LL;
          sub_180008184((__int64 *)&v35);
          v3 = sub_180308978(*(_QWORD *)(a1 + 256), *(_QWORD *)(a1 + 192), v36, &v35);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, _DWORD *, __int64)))(**(_QWORD **)(a1 + 208) + 592LL))(
                   *(_QWORD *)(a1 + 208),
                   v35);
            if ( v3 >= 0 )
              (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 536LL))(*(_QWORD *)(a1 + 208), 27LL);
          }
          sub_180008184((__int64 *)&v35);
          if ( v3 >= 0 )
          {
            sub_180008184((__int64 *)(a1 + 296));
            v3 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64))(a1 + 216))(
                   *(_QWORD *)(a1 + 216),
                   dword_1806B7518,
                   a1 + 296);
          }
        }
        sub_180008184((__int64 *)&v36);
      }
    }
  }
  sub_180008184((__int64 *)&pv);
  if ( v3 < 0 )
    goto LABEL_102;
  v28 = *(_QWORD *)(a1 + 240);
  if ( v28 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v28 + 24LL))(
           *(_QWORD *)(a1 + 240),
           *(_QWORD *)(a1 + 208),
           *(_QWORD *)(a1 + 256));
  if ( v3 < 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 216) + 56LL))(*(_QWORD *)(a1 + 216), a1 + 16);
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 160LL))(*(_QWORD *)(a1 + 200), a1 + 8);
  if ( v3 < 0 )
    goto LABEL_102;
  if ( (unsigned int)(*(_DWORD *)(a1 + 176) - 1) <= 1 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 296) + 24LL))(
           *(_QWORD *)(a1 + 296),
           *(unsigned int *)(a1 + 312));
  if ( v3 < 0 )
    goto LABEL_102;
  return (unsigned int)v3;
}
