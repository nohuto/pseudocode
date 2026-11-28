/*
 * XREFs of sub_18003D05C @ 0x18003D05C
 * Callers:
 *     sub_18003CF78 @ 0x18003CF78 (sub_18003CF78.c)
 * Callees:
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_18003D174 @ 0x18003D174 (sub_18003D174.c)
 *     sub_18003D300 @ 0x18003D300 (sub_18003D300.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003D05C(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL);
  if ( v4 == sub_1800130A0 )
    sub_1800130A0(a1, a2);
  else
    v4(a1, a2);
  v11 = 0LL;
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  sub_1800CA7D0(&v11);
  v5 = sub_18003D300(a1, &v11, &v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 364LL;
LABEL_13:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", (unsigned int)v5);
    goto LABEL_7;
  }
  v5 = sub_18003D174(v11, a2 + 40);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 365LL;
    goto LABEL_13;
  }
  if ( v10 )
  {
    v5 = sub_18003D174(v10, a2 + 80);
    v6 = v5;
    if ( v5 < 0 )
    {
      v8 = 368LL;
      goto LABEL_13;
    }
  }
  v6 = 0;
LABEL_7:
  sub_1800CA7D0(&v10);
  sub_1800CA7D0(&v11);
  return v6;
}
