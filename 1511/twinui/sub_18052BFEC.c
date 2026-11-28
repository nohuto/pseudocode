/*
 * XREFs of sub_18052BFEC @ 0x18052BFEC
 * Callers:
 *     sub_18052B358 @ 0x18052B358 (sub_18052B358.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002AA00 @ 0x18002AA00 (sub_18002AA00.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052CF08 @ 0x18052CF08 (sub_18052CF08.c)
 *     sub_18052CF90 @ 0x18052CF90 (sub_18052CF90.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_18052BFEC(__int64 a1, IUnknown *a2, __int64 a3, int a4)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rcx
  bool v11; // bl
  HWND WindowInBand; // rax
  int v13; // r9d
  HWND v14; // r13
  LONG_PTR WindowLongPtrW; // rax
  int v17; // r9d
  int cy; // r15d
  int v19; // esi
  int v20; // r8d
  __int64 v21; // rdx
  int v22; // eax
  int v23; // edx
  void *v24; // rdi
  __int64 v25; // r9
  __int64 **v26; // r13
  __int64 v27; // rdi
  _QWORD *v28; // rsi
  __int64 v29; // r8
  __int64 v30; // r12
  __int64 *v31; // rsi
  _QWORD *v32; // r15
  __int64 v33; // rbx
  DWORD SysColor; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  bool v37; // [rsp+70h] [rbp-19h]
  void *ppvOut; // [rsp+80h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-1h]
  _DWORD v40[4]; // [rsp+90h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_DWORD *)(a1 + 112) = a4;
  punk = a2;
  sub_180008184((__int64 *)(a1 + 120));
  v7 = sub_18052DE14(v6, a1 + 120);
  v8 = v7;
  if ( v7 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 128));
    v7 = sub_18052DE14(v10, a1 + 128);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 107;
      goto LABEL_3;
    }
    sub_18052CF08();
    v11 = (*(_BYTE *)(a1 + 112) & 8) != 0;
    v37 = v11;
    WindowInBand = (HWND)CreateWindowInBand(136315008LL, L"ImmersiveDropFeedback", &pszDefault, 0x80000000LL, 0, 0);
    v14 = WindowInBand;
    if ( !WindowInBand )
      return sub_180047FCC(
               (int)retaddr,
               124,
               (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
               v13);
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v14, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    *(_OWORD *)(a1 + 64) = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 80) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a3 + 32);
    v17 = *(_DWORD *)(a1 + 68);
    cy = *(_DWORD *)(a1 + 76) - v17;
    v19 = *(_DWORD *)(a1 + 72) - *(_DWORD *)(a1 + 64);
    v20 = *(_DWORD *)(a1 + 64);
    if ( v11 )
      SetWindowPos(v14, 0LL, v20, v17, v19, cy, 0x14u);
    else
      SetWindowPos(v14, (HWND)1, v20, v17, v19, cy, 0x10u);
    LOBYTE(v21) = 1;
    sub_18052CF90(a1, v21);
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v22 = IUnknown_QueryService(punk, &stru_180602478, &stru_18060B2C8, &ppvOut);
    v8 = v22;
    if ( v22 >= 0 )
    {
      v24 = ppvOut;
      sub_18012DECC((volatile signed __int32 **)(a1 + 136));
      v22 = (*(__int64 (__fastcall **)(void *, HWND, __int64, __int64))(*(_QWORD *)v24 + 56LL))(v24, v14, 1LL, a1 + 136);
      v8 = v22;
      if ( v22 >= 0 )
      {
        v26 = (__int64 **)(a1 + 136);
        LOBYTE(v25) = -1;
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 136) + 128LL))(
          *(_QWORD *)(a1 + 136),
          4LL,
          0xFFFFFFLL,
          v25);
        v40[0] = 0;
        v40[1] = 0;
        v27 = *(_QWORD *)(a1 + 136);
        v40[2] = v19;
        v40[3] = cy;
        sub_180008184((__int64 *)(a1 + 152));
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, _DWORD *, __int64))(*(_QWORD *)v27 + 112LL))(
                v27,
                0LL,
                __PAIR64__(cy, v19),
                dword_1805EE458,
                a1 + 152);
        v8 = v22;
        if ( v22 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 24LL))(
            *(_QWORD *)(a1 + 152),
            v40,
            0LL,
            0LL);
          if ( v37 )
          {
            v30 = 0LL;
          }
          else
          {
            v28 = (_QWORD *)(a1 + 160);
            sub_180008184((__int64 *)(a1 + 160));
            v22 = sub_18002AA00(*v26, 0LL, (_DWORD *)(a1 + 64), 0LL, (_QWORD *)(a1 + 160));
            v8 = v22;
            if ( v22 < 0 )
            {
              v23 = 170;
              goto LABEL_26;
            }
            (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v28 + 24LL))(*v28, v40, 0LL, 0LL);
            LOBYTE(v29) = 1;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v28 + 144LL))(*v28, 0LL, v29);
            v30 = *v28;
          }
          v31 = *v26;
          v32 = (_QWORD *)(a1 + 168);
          sub_180008184((__int64 *)(a1 + 168));
          v33 = *v31;
          SysColor = GetSysColor(8);
          v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, _DWORD *, __int64))(v33 + 96))(
                  v31,
                  0LL,
                  SysColor,
                  0x100000001LL,
                  dword_1805EE458,
                  a1 + 168);
          v8 = v22;
          if ( v22 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v32 + 32LL))(*v32, v35, 0LL, 0LL);
            (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v32 + 24LL))(*v32, v40, 0LL, 0LL);
            LOBYTE(v36) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v32 + 144LL))(*v32, v30, v36);
            v8 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)a1 + 24LL))(a1, punk);
            goto LABEL_28;
          }
          v23 = 178;
        }
        else
        {
          v23 = 161;
        }
      }
      else
      {
        v23 = 155;
      }
    }
    else
    {
      v23 = 154;
    }
LABEL_26:
    sub_1800E45D0((int)retaddr, v23, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp", v22);
LABEL_28:
    sub_180008184((__int64 *)&ppvOut);
    return v8;
  }
  v9 = 106;
LABEL_3:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp", v7);
  return v8;
}
