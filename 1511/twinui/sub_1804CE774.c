/*
 * XREFs of sub_1804CE774 @ 0x1804CE774
 * Callers:
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 *     sub_1804C9EB0 @ 0x1804C9EB0 (sub_1804C9EB0.c)
 *     sub_1804CCC30 @ 0x1804CCC30 (sub_1804CCC30.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 */

__int64 __fastcall sub_1804CE774(__int64 a1, unsigned int a2, char a3)
{
  _QWORD *v3; // rbx
  char v5; // r12
  const char *v6; // rbp
  const WCHAR **v7; // rcx
  __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // r9
  const WCHAR *v11; // rdi
  __int64 v13; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+10h]
  char v15; // [rsp+C0h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+C8h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  v3 = (_QWORD *)(a1 + 160);
  v5 = 0;
  v6 = 0LL;
  if ( sub_18004C550((_WORD **)(a1 + 160)) )
  {
    if ( sub_180203DE4(v7, (const WCHAR *)L"Local", -1) == 2 )
    {
      v5 = 1;
      v6 = L"Local";
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 312);
      v5 = 0;
      if ( v8
        && (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 72LL))(*(_QWORD *)(a1 + 312), *v3, &v13) >= 0 )
      {
        v6 = (const char *)(v13 + 3920);
      }
    }
  }
  sub_1800C6098(a1 + 272, (__int64)&v16);
  v9 = *(_DWORD *)(a1 + 248);
  sub_18014542C(&v16);
  v11 = &pszDefault;
  if ( v6 )
    v11 = (const WCHAR *)v6;
  LOBYTE(v10) = (*(_DWORD *)(a1 + 128) & 8) != 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _BYTE, char, _BYTE, _BYTE, char, const WCHAR *))(**(_QWORD **)(a1 + 96) + 120LL))(
           *(_QWORD *)(a1 + 96),
           v14,
           v9,
           v10,
           *(_DWORD *)(a1 + 128) & 7,
           *(_BYTE *)(a1 + 104),
           v5,
           *(_BYTE *)(a1 + 105),
           0,
           v15,
           v11);
}
