/*
 * XREFs of sub_1802467FC @ 0x1802467FC
 * Callers:
 *     sub_180241C20 @ 0x180241C20 (sub_180241C20.c)
 *     sub_180242150 @ 0x180242150 (sub_180242150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 *     sub_18024CA68 @ 0x18024CA68 (sub_18024CA68.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5 @ 0x18024F598 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5.c)
 *     sub_18024F8C4 @ 0x18024F8C4 (sub_18024F8C4.c)
 *     sub_18025A748 @ 0x18025A748 (sub_18025A748.c)
 */

__int64 __fastcall sub_1802467FC(__int64 a1, char a2)
{
  unsigned __int64 v2; // rbp
  char v5; // si
  int v6; // eax
  bool v7; // al
  bool v8; // al
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t *v11; // r8
  _BYTE v13[64]; // [rsp+A0h] [rbp+A0h] BYREF

  v2 = (unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A3D0);
  setlocale_set_cat(a1, 1, (_BYTE *)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL));
  v5 = 0;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 280), (RTL_SRWLOCK **)(v2 + 24));
  GetSystemTimeAsFileTime((LPFILETIME)(v2 + 8));
  v6 = *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v6;
  *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                  + 8);
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) / 0x2710uLL
                        - 11644473600000LL;
  v7 = (int)sub_180245EA0(a1) >= 0 && (unsigned __int8)sub_18024F8C4(*(_QWORD *)(a1 + 680));
  *(_BYTE *)(a1 + 345) = v7;
  v8 = (int)sub_180245DF4(a1) >= 0 && (unsigned __int8)sub_18024CA68(*(_QWORD *)(a1 + 656));
  v9 = 0LL;
  *(_BYTE *)(a1 + 346) = v8;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  if ( *(_QWORD *)(a1 + 288) )
  {
    sub_1800C57DC(v2 + 32);
    v10 = *(_QWORD *)(a1 + 288);
    *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
    *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1LL;
    sub_18025A748(v10, v2 + 32);
    v9 = *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  }
  if ( (qword_18075F640 & 0x8000) != 0 )
  {
    v11 = (const wchar_t *)&pszDefault;
    if ( v9 )
      v11 = (const wchar_t *)v9;
    sub_1800E847C(v9, &stru_18065B390, v11);
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065ACE0);
  }
  if ( !a2 )
  {
    v5 = 1;
    sub_180008184((__int64 *)(a1 + 288));
  }
  sub_1800C57DC(v2 + 32);
  sub_180133920((RTL_SRWLOCK **)(v2 + 24));
  if ( v5 && (int)sub_180245EA0(a1) >= 0 )
    _DeleteExceptionPtr(*(struct __ExceptionPtr *const *)(a1 + 680));
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658F20, 0);
  return 0LL;
}
