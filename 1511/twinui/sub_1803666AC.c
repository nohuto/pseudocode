/*
 * XREFs of sub_1803666AC @ 0x1803666AC
 * Callers:
 *     sub_1800338B4 @ 0x1800338B4 (sub_1800338B4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180363618 @ 0x180363618 (sub_180363618.c)
 *     sub_1803668C0 @ 0x1803668C0 (sub_1803668C0.c)
 */

void __fastcall sub_1803666AC(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  LPWSTR ppwsz; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+90h] [rbp+30h] BYREF
  int v12; // [rsp+98h] [rbp+38h] BYREF
  const wchar_t *v13; // [rsp+A8h] [rbp+48h] BYREF

  v13 = L"*UNKNOWN*";
  if ( a2 )
  {
    *(_DWORD *)(a1 + 32) = -1;
    *(_DWORD *)(a1 + 36) = -1;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 168LL))(a2, &v11) >= 0 )
      *(_DWORD *)(a1 + 32) = v11;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 176LL))(a2, &v12) >= 0 )
      *(_DWORD *)(a1 + 36) = v12;
    (*(void (__fastcall **)(__int64, const wchar_t **, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v13, 0LL);
  }
  ppwsz = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&ppwsz);
  v6 = *(_QWORD *)(a1 + 16);
  v9 = -1LL;
  v10 = -1LL;
  SHStrDupW(*(LPCWSTR *)(v6 + 40), &ppwsz);
  sub_1803668C0(*(_QWORD *)(a1 + 16) + 24LL, &v11);
  if ( (qword_18075F640 & 0x400) != 0 )
    sub_180363618(v7, &stru_18065A1C0, (const wchar_t *)ppwsz, v11, a3, v13, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 36));
  sub_1800C57DC((__int64)&ppwsz);
}
