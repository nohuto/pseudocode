/*
 * XREFs of sub_18001B690 @ 0x18001B690
 * Callers:
 *     sub_18001B540 @ 0x18001B540 (sub_18001B540.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_18001B5E0 @ 0x18001B5E0 (sub_18001B5E0.c)
 *     sub_180039CF0 @ 0x180039CF0 (sub_180039CF0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 *     sub_180514854 @ 0x180514854 (sub_180514854.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 */

__int64 __fastcall sub_18001B690(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // rbx
  __int64 (__fastcall *v5)(__int64, int); // rbx
  int v6; // eax
  HWND v7; // rcx
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int16 v14; // ax
  HRESULT v15; // eax
  void *v16; // rdi
  int v17; // eax
  void *ppvOut; // [rsp+40h] [rbp-19h] BYREF
  __int64 v19; // [rsp+48h] [rbp-11h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-1h] BYREF
  int X[4]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp+17h] BYREF
  int v24; // [rsp+80h] [rbp+27h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL);
  if ( v4 == sub_1800130A0 )
    sub_1800130A0(a2, (__int64)v23);
  else
    v4(a2, (__int64)v23);
  if ( v24 != *(_DWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 56) = v24;
    *(_QWORD *)(a1 + 48) = 0LL;
    v9 = sub_180039CF0(*(unsigned int *)(a1 + 56));
    sub_1801E2924(a1 + 48);
    *(_QWORD *)(a1 + 48) = v9;
  }
  sub_180008134((__int64 *)(a1 + 40), a2);
  v5 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 80LL);
  if ( v5 == sub_180012E00 )
    v6 = sub_180012E00(a2, 2);
  else
    v6 = v5(a2, 2);
  if ( v6 != 1 )
  {
    v7 = *(HWND *)(a1 + 24);
    if ( v7 )
      ShowWindow(v7, 0);
    return 0LL;
  }
  v10 = sub_180514854((LPVOID)(a1 - 16));
  v11 = v10;
  if ( v10 >= 0 )
  {
    v19 = 0LL;
    sub_1800CA7D0(&v19);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)a2 + 96LL))(
            a2,
            0LL,
            2LL,
            &unk_18060B958,
            &v19);
    v11 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0(retaddr, 99LL, "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", (unsigned int)v13);
      goto LABEL_18;
    }
    *(_OWORD *)X = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v19 + 48LL))(v19, 0LL, X);
    if ( SetWindowPos(*(HWND *)(a1 + 24), 0LL, X[0], X[1], X[2] - X[0], X[3] - X[1], 0x54u) )
    {
      v14 = sub_180560A10((unsigned int)(X[2] - X[0]), *(unsigned int *)(a1 + 56));
      RegisterTouchHitTestingWindow(*(HWND *)(a1 + 24), (v14 << 16) | 3);
    }
    if ( !(unsigned int)sub_18013CE34() )
    {
      ppvOut = 0LL;
      sub_1800CA7D0(&ppvOut);
      v15 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805FFF40, &stru_1805EED20, &ppvOut);
      v11 = v15;
      if ( v15 < 0 )
      {
        sub_1800E45D0(retaddr, 115LL, "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", (unsigned int)v15);
        goto LABEL_17;
      }
      v20 = 0LL;
      v16 = ppvOut;
      sub_180008184(&v20);
      v17 = (*(__int64 (__fastcall **)(void *, _BYTE *, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, v21, &v20);
      v11 = v17;
      if ( v17 < 0 )
      {
        v12 = 119LL;
        goto LABEL_16;
      }
      v17 = sub_18001B5E0(a1, v20);
      v11 = v17;
      if ( v17 < 0 )
      {
        v12 = 120LL;
LABEL_16:
        sub_1800E45D0(retaddr, v12, "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", (unsigned int)v17);
        sub_180008184(&v20);
LABEL_17:
        sub_1800CA7D0(&ppvOut);
LABEL_18:
        sub_1800CA7D0(&v19);
        return v11;
      }
      sub_180008184(&v20);
      sub_1800CA7D0(&ppvOut);
    }
    InvalidateRect(*(HWND *)(a1 + 24), 0LL, 1);
    sub_1800CA7D0(&v19);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 96LL, "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", (unsigned int)v10);
  return v11;
}
