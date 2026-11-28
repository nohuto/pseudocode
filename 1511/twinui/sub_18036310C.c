/*
 * XREFs of sub_18036310C @ 0x18036310C
 * Callers:
 *     sub_1803626D0 @ 0x1803626D0 (sub_1803626D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180363618 @ 0x180363618 (sub_180363618.c)
 */

void __fastcall sub_18036310C(__int64 a1, __int64 a2, int a3)
{
  const wchar_t *v4; // rcx
  const wchar_t *v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+78h] [rbp+10h] BYREF
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v4 = L"*UNKNOWN*";
  v7 = L"*UNKNOWN*";
  if ( a2 )
  {
    *(_DWORD *)(a1 + 56) = -1;
    *(_DWORD *)(a1 + 60) = -1;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 168LL))(a2, &v8) >= 0 )
      *(_DWORD *)(a1 + 56) = v8;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 176LL))(a2, &v9) >= 0 )
      *(_DWORD *)(a1 + 60) = v9;
    (*(void (__fastcall **)(__int64, const wchar_t **, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v7, 0LL);
    v4 = v7;
  }
  if ( (qword_18075F640 & 0x40) != 0 )
    sub_180363618(
      v4,
      &unk_180659720,
      *(_QWORD *)(a1 + 104),
      *(unsigned int *)(a1 + 224),
      a3,
      v4,
      *(_DWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 60));
}
