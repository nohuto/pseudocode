/*
 * XREFs of sub_180044618 @ 0x180044618
 * Callers:
 *     sub_1800445E0 @ 0x1800445E0 (sub_1800445E0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044618(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  sub_1800CA7D0(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, 2LL, &unk_1805FE0E8, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
LABEL_4:
    v5 = 0;
    goto LABEL_5;
  }
  sub_1800CA7D0(&v8);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         2LL,
         &unk_1805FE0E8,
         &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 89LL, "shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", (unsigned int)v4);
    goto LABEL_5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 48LL))(
         v8,
         *(_QWORD *)a1,
         *(_QWORD *)(a1 + 8),
         *(unsigned int *)(a1 + 16));
  if ( v5 >= 0 )
    goto LABEL_4;
LABEL_5:
  sub_1800CA7D0(&v8);
  return (unsigned int)v5;
}
