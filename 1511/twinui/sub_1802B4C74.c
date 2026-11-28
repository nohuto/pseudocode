/*
 * XREFs of sub_1802B4C74 @ 0x1802B4C74
 * Callers:
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE70 @ 0x1801EBE70 (sub_1801EBE70.c)
 *     sub_1802B1020 @ 0x1802B1020 (sub_1802B1020.c)
 *     sub_1802B4B18 @ 0x1802B4B18 (sub_1802B4B18.c)
 *     sub_1802B6F9C @ 0x1802B6F9C (sub_1802B6F9C.c)
 */

__int64 __fastcall sub_1802B4C74(__int64 a1)
{
  char v2; // si
  HRESULT v3; // edi
  bool v4; // r13
  __int32 v5; // r15d
  const WCHAR *FileNameW; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned int v10; // r12d
  LPVOID v11; // rsi
  __int64 v12; // rdi
  LPVOID v13; // rsi
  unsigned int *v14; // rbx
  unsigned int v15; // r9d
  int v16; // ecx
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  LANGID UserDefaultUILanguage; // ax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  LANGID v24; // ax
  bool v25; // zf
  __int32 v26; // eax
  int v27; // eax
  LPVOID v28; // rsi
  char v30; // [rsp+38h] [rbp-D0h]
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  int v36; // [rsp+68h] [rbp-A0h] BYREF
  int v37; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v39[2]; // [rsp+78h] [rbp-90h] BYREF
  float v40[2]; // [rsp+80h] [rbp-88h] BYREF
  int v41; // [rsp+88h] [rbp-80h] BYREF
  int v42; // [rsp+8Ch] [rbp-7Ch]
  int v43; // [rsp+90h] [rbp-78h]
  int v44; // [rsp+94h] [rbp-74h]
  float v45; // [rsp+98h] [rbp-70h] BYREF
  float v46; // [rsp+9Ch] [rbp-6Ch]
  __int128 v47; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v48[2]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Filename[264]; // [rsp+C8h] [rbp-40h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = 1;
  v30 = 1;
  v3 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      v4 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( *(_QWORD *)(a1 + 208) )
    {
      if ( (*(_BYTE *)(a1 + 428) & 1) == 0 && (*(_BYTE *)(a1 + 408) & 0x12) == 0 && sub_1802B4B18(a1) )
        *(_DWORD *)(a1 + 428) |= 0x20u;
      v7 = *(_QWORD *)(a1 + 208);
      v31 = 0LL;
      sub_180008184(&v31);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &v31);
      if ( v3 >= 0 && v31 )
      {
        v38 = 0LL;
        v47 = 0LL;
        if ( (int)sub_1802B1020(&v31, &v38) < 0
          || (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v38 + 32LL))(v38, &v47) < 0 )
        {
          v3 = -2147467259;
        }
        else
        {
          *(_DWORD *)(a1 + 412) = 1;
          if ( v4 )
            dword_18075D5D4 = GetScaleFactorForDevice(1LL);
          v8 = v31;
          v34 = 0LL;
          v48[0] = 0LL;
          v48[1] = 0LL;
          sub_180008184(&v34);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v34) >= 0
            && v34
            && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v34 + 48LL))(v34, &v45) >= 0 )
          {
            v9 = *(_QWORD *)(a1 + 48);
            v30 = 0;
            v45 = v45 + (float)(int)v47;
            v46 = v46 + (float)SDWORD1(v47);
            SHCORE_224(1LL, v9, &v45, v48);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 80LL))(v31, &v37) < 0 )
              v10 = 1;
            else
              v10 = sub_1801EBE70(v37);
            v11 = ppv;
            sub_180008184((__int64 *)(a1 + 64));
            v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, _QWORD, __int64))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   *(_QWORD *)(a1 + 48),
                   v48,
                   v10,
                   a1 + 64);
          }
          else
          {
            v12 = v31;
            v35 = 0LL;
            sub_180008184(&v35);
            v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v35);
            if ( v3 >= 0 )
            {
              if ( v35 )
              {
                v30 = 0;
                v3 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v35 + 48LL))(v35, v40);
                if ( v3 >= 0 )
                {
                  v13 = ppv;
                  v39[0] = v47 + (int)v40[0];
                  v39[1] = DWORD1(v47) + (int)v40[1];
                  sub_180008184((__int64 *)(a1 + 64));
                  v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, __int64))(*(_QWORD *)v13 + 64LL))(
                         v13,
                         *(_QWORD *)(a1 + 48),
                         v39,
                         a1 + 64);
                }
              }
            }
            sub_180008184(&v35);
          }
          sub_180008184(&v34);
          v2 = v30;
        }
        sub_180008184(&v38);
      }
      sub_180008184(&v31);
    }
    if ( v3 >= 0 && v2 )
    {
      v14 = (unsigned int *)(a1 + 412);
      sub_1802B6F9C(a1, &v41, a1 + 412);
      if ( v4 )
        dword_18075D5D4 = GetScaleFactorForDevice(*v14);
      SHCORE_222(*v14);
      v16 = *(_DWORD *)(a1 + 408);
      v18 = v17;
      if ( (v16 & 0x12) != 0 && (v16 & 0x10) != 0 )
      {
        v19 = dword_1807627A4;
        if ( !dword_1807627A4 )
        {
          UserDefaultUILanguage = GetUserDefaultUILanguage();
          word_1807627A8 = UserDefaultUILanguage;
          if ( UserDefaultUILanguage && (unsigned int)sub_18005CB94(UserDefaultUILanguage) )
            v5 = 1;
          _InterlockedExchange(&dword_1807627A4, v5);
          v19 = dword_1807627A4;
        }
        if ( v19 == 1 )
          v21 = v41;
        else
          v21 = v43 - 1;
        v32[0] = v21;
        if ( (int)sub_180128CF0(
                    HKEY_LOCAL_MACHINE,
                    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                    (const WCHAR *)L"DisplayToastAtBottom",
                    v15,
                    &v36) >= 0
          && v36 )
        {
          v22 = v44 - 1;
        }
        else
        {
          v22 = v42 + 1;
        }
      }
      else
      {
        v23 = dword_1807627A4;
        if ( !dword_1807627A4 )
        {
          v24 = GetUserDefaultUILanguage();
          word_1807627A8 = v24;
          if ( !v24 || (v25 = (unsigned int)sub_18005CB94(v24) == 0, v26 = 1, v25) )
            v26 = 2;
          _InterlockedExchange(&dword_1807627A4, v26);
          v23 = dword_1807627A4;
        }
        if ( v23 == 1 )
          v27 = v18 + v43 - v41;
        else
          v27 = v43 - v41 - v18;
        v32[0] = v41 + v27 / 2;
        v22 = v42 + (v44 - v42) / 4;
      }
      v28 = ppv;
      v32[1] = v22;
      sub_180008184((__int64 *)(a1 + 64));
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, __int64))(*(_QWORD *)v28 + 64LL))(
             v28,
             0LL,
             v32,
             a1 + 64);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
