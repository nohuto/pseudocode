/*
 * XREFs of sub_1803E7480 @ 0x1803E7480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E7480(__int64 a1, int *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v2 = *(_QWORD *)(a1 + 144);
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 245;
    v5 = -2147023728;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v5);
    return v3;
  }
  v9 = *a2;
  v10 = a2[1];
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 120LL))(v2, &v9);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = v6;
    v4 = 246;
    goto LABEL_5;
  }
  return v3;
}
