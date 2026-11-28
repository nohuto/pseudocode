/*
 * XREFs of sub_1800BA0E4 @ 0x1800BA0E4
 * Callers:
 *     sub_1800C3854 @ 0x1800C3854 (sub_1800C3854.c)
 * Callees:
 *     sub_1800C35B4 @ 0x1800C35B4 (sub_1800C35B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BA0E4(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  void *v5; // rcx
  void *v6; // rsi
  _QWORD *v7; // r14
  _QWORD *v8; // rbp
  void *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v2 = a1[11];
  v11 = -1LL;
  v12 = -1LL;
  v3 = sub_1800C35B4(v2, &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 104LL, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", (unsigned int)v3);
    v6 = v10;
  }
  else
  {
    v5 = (void *)a1[1];
    if ( v5 )
    {
      CoTaskMemFree(v5);
      a1[1] = 0LL;
    }
    v6 = 0LL;
    a1[2] = v11;
    a1[3] = v12;
    a1[1] = v10;
    v7 = (_QWORD *)a1[4];
    v8 = &v7[a1[5]];
    while ( v7 != v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
      ++v7;
    }
    v4 = 0;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v4;
}
