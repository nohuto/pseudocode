/*
 * XREFs of sub_18045DEE4 @ 0x18045DEE4
 * Callers:
 *     sub_180456DE0 @ 0x180456DE0 (sub_180456DE0.c)
 *     sub_180457BF0 @ 0x180457BF0 (sub_180457BF0.c)
 *     sub_180457EE0 @ 0x180457EE0 (sub_180457EE0.c)
 *     sub_180458120 @ 0x180458120 (sub_180458120.c)
 *     sub_180458860 @ 0x180458860 (sub_180458860.c)
 *     sub_18045DE90 @ 0x18045DE90 (sub_18045DE90.c)
 *     sub_18045E420 @ 0x18045E420 (sub_18045E420.c)
 *     sub_18045E4F8 @ 0x18045E4F8 (sub_18045E4F8.c)
 *     sub_180478BC0 @ 0x180478BC0 (sub_180478BC0.c)
 *     sub_180486A40 @ 0x180486A40 (sub_180486A40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455168 @ 0x180455168 (sub_180455168.c)
 *     sub_18045BAB0 @ 0x18045BAB0 (sub_18045BAB0.c)
 *     sub_180472D9C @ 0x180472D9C (sub_180472D9C.c)
 *     sub_180473888 @ 0x180473888 (sub_180473888.c)
 *     sub_18054BE54 @ 0x18054BE54 (sub_18054BE54.c)
 *     sub_18054BF78 @ 0x18054BF78 (sub_18054BF78.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045DEE4(__int64 a1, IUnknown *a2)
{
  _QWORD *v2; // rbp
  _BYTE *v5; // rcx
  int v6; // esi
  __int64 v7; // rax
  char v8; // r13
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  ULONGLONG TickCount64; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r15
  __int64 v18; // r15
  __int64 v19; // r15
  __int64 v20; // rcx
  _QWORD v22[14]; // [rsp+B0h] [rbp+B0h] BYREF

  v22[7] = -2LL;
  v2 = (_QWORD *)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = a2;
  if ( !*(_BYTE *)(a1 + 388) )
  {
    v5 = *(_BYTE **)(a1 + 832);
    if ( v5 )
    {
      sub_180455168(v5);
      *(_QWORD *)(a1 + 1344) = 0LL;
    }
  }
  ++*(_DWORD *)(a1 + 488);
  v6 = 0;
  if ( (qword_18075F640 & 0x20000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B900);
  if ( (int)sub_18054BE54(a2, v2 + 4) < 0 )
    goto LABEL_10;
  v7 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) - 0x4350BE21F02C1A0DLL;
  if ( *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) == 0x4350BE21F02C1A0DLL )
    v7 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) - 0x3CEF96FC6773B088LL;
  v8 = 1;
  if ( v7 )
LABEL_10:
    v8 = 0;
  if ( !*(_QWORD *)(a1 + 832) && !*(_BYTE *)(a1 + 388) && !*(_BYTE *)(a1 + 1132) )
    goto LABEL_40;
  *v2 = 0LL;
  sub_180008184((__int64 *)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( (int)sub_18054BF78(a2, (void **)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL)) < 0 )
  {
    v12 = *(_QWORD *)(a1 + 656);
    sub_1800C57DC(a1 + 1008);
    *(_QWORD *)(a1 + 1016) = -1LL;
    *(_QWORD *)(a1 + 1024) = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, 2148007937LL, a1 + 1008);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 388) || *(_BYTE *)(a1 + 1132) )
    {
      v9 = *v2;
      sub_1800C57DC(a1 + 1008);
      *(_QWORD *)(a1 + 1016) = -1LL;
      *(_QWORD *)(a1 + 1024) = -1LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 2148007937LL, a1 + 1008);
    }
    if ( *(_QWORD *)(a1 + 832) )
    {
      (*(void (__fastcall **)(_QWORD, void *, _QWORD *))(*(_QWORD *)*v2 + 112LL))(*v2, &unk_1806A6F70, v2 + 2);
      v10 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) - 0x428DC1EAB4FB3F98LL;
      if ( *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) == 0x428DC1EAB4FB3F98LL )
        v10 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) + 0x6C45639A0A2E7559LL;
      if ( v10 )
      {
        v11 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) - 0x4350BE21F02C1A0DLL;
        if ( *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) == 0x4350BE21F02C1A0DLL )
          v11 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) - 0x3CEF96FC6773B088LL;
        if ( v11 )
        {
          *(_WORD *)(*(_QWORD *)(a1 + 832) + 26LL) = 257;
          if ( (qword_18075F640 & 0x8000) != 0 )
          {
            sub_1800E4BC4(RegHandle, &stru_18065B960);
            if ( (qword_18075F640 & 0x8000) != 0 )
              sub_1800E4BC4(RegHandle, &stru_18065B110);
          }
          *(_DWORD *)(a1 + 1360) = 1;
        }
        else if ( !v8 )
        {
          *(_WORD *)(*(_QWORD *)(a1 + 832) + 30LL) = 257;
          if ( (qword_18075F640 & 0x8000) != 0 )
          {
            sub_1800E4BC4(RegHandle, &stru_18065B680);
            if ( (qword_18075F640 & 0x8000) != 0 )
              sub_1800E4BC4(RegHandle, &stru_1806593C0);
          }
          *(_DWORD *)(a1 + 1360) = 3;
        }
      }
      else
      {
        *(_WORD *)(*(_QWORD *)(a1 + 832) + 28LL) = 257;
        if ( (qword_18075F640 & 0x8000) != 0 )
        {
          sub_1800E4BC4(RegHandle, &stru_18065BA70);
          if ( (qword_18075F640 & 0x8000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_1806597F0);
        }
        *(_DWORD *)(a1 + 1360) = 2;
      }
    }
  }
  sub_180008184((__int64 *)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( v6 >= 0 )
  {
LABEL_40:
    TickCount64 = GetTickCount64();
    *(_QWORD *)(a1 + 1352) = TickCount64;
    v17 = *(_QWORD *)(a1 + 800);
    if ( v17 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, ULONGLONG, _QWORD, _DWORD))(*(_QWORD *)v17 + 96LL))(
             v17,
             *(_QWORD *)(a1 + 1344),
             TickCount64,
             *(unsigned int *)(a1 + 1360),
             **(_DWORD **)(a1 + 376));
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 1248) == 1 )
      {
        *(_DWORD *)(a1 + 1248) = 2;
        v18 = *(_QWORD *)(a1 + 1256);
        if ( v18 )
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(v18 + 16) + 32LL))(
                 *(_QWORD *)(v18 + 16),
                 &xmmword_1805EE448,
                 *(_QWORD *)(a1 + 1256),
                 0LL);
      }
      if ( v6 >= 0 )
      {
        if ( v8 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 776) + 64LL))(*(_QWORD *)(a1 + 776));
          v19 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          if ( v6 < 0 )
          {
            sub_18045BAB0(a1, 3, *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
          }
          else
          {
            *(_BYTE *)(a1 + 1128) = 1;
            *(_BYTE *)(a1 + 1134) = *(_BYTE *)(a1 + 1133);
          }
        }
        else
        {
          v19 = *(_QWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        }
        if ( v6 >= 0 )
        {
          *v2 = 0LL;
          if ( *(_QWORD *)(a1 + 560) )
          {
            sub_180008184((__int64 *)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL));
            if ( IUnknown_QueryService(
                   *(IUnknown **)(a1 + 664),
                   &stru_1806A6528,
                   &stru_1806B7F80,
                   (void **)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL)) >= 0 )
              sub_180472D9C(*(_QWORD *)(a1 + 560), *v2);
          }
          v20 = *(_QWORD *)(a1 + 728);
          if ( v20 )
            sub_180473888(v20, v14, v15, v16);
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 664) + 112LL))(
                 *(_QWORD *)(a1 + 664),
                 v19,
                 0LL);
          sub_180008184((__int64 *)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL));
        }
      }
    }
  }
  return (unsigned int)v6;
}
