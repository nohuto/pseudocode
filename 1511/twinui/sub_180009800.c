/*
 * XREFs of sub_180009800 @ 0x180009800
 * Callers:
 *     sub_1800AE250 @ 0x1800AE250 (sub_1800AE250.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A6F8 @ 0x18004A6F8 (sub_18004A6F8.c)
 *     sub_1800AB720 @ 0x1800AB720 (sub_1800AB720.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009800(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, __int64); // rdi
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  v3 = sub_18004A6F8(a1 + 168, &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 664LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v8);
    goto LABEL_5;
  }
  v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL);
  if ( v5 == sub_1800AB720 )
    v6 = sub_1800AB720(v11, a2);
  else
    v6 = v5(v11, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 665LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_180008184(&v11);
  return v4;
}
