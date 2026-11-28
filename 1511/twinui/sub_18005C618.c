/*
 * XREFs of sub_18005C618 @ 0x18005C618
 * Callers:
 *     sub_180008490 @ 0x180008490 (sub_180008490.c)
 *     sub_18005C53C @ 0x18005C53C (sub_18005C53C.c)
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     sub_18008C790 @ 0x18008C790 (sub_18008C790.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005C618(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        __int64 *a8)
{
  __int64 *v8; // r15
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rsi
  __int64 v13; // rdx
  void *retaddr; // [rsp+68h] [rbp+0h]

  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, int, float, const WCHAR *, __int64 **))(*(_QWORD *)a1 + 120LL))(
         a1,
         a2,
         0LL,
         a3,
         0,
         5,
         (float)a4,
         &pszDefault,
         &a8);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 98LL;
LABEL_15:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\multitaskingview\\lib\\util.h", (unsigned int)v9);
    v11 = (__int64)a8;
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a8 + 24))(a8, a5);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 99LL;
    goto LABEL_15;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a8 + 32))(a8, a6);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 100LL;
    goto LABEL_15;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a8 + 48))(a8, a7);
  v10 = v9;
  if ( v9 < 0 )
  {
    v13 = 101LL;
    goto LABEL_15;
  }
  v11 = (__int64)a8;
  if ( a8 )
  {
    (*(void (__fastcall **)(__int64 *))(*a8 + 8))(a8);
    v11 = (__int64)a8;
  }
  *v8 = v11;
  v10 = 0;
LABEL_8:
  if ( v11 )
  {
    a8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
