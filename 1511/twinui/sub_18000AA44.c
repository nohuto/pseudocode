/*
 * XREFs of sub_18000AA44 @ 0x18000AA44
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000AA44(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HMONITOR v5; // rax
  float v7; // [rsp+20h] [rbp-38h] BYREF
  float v8; // [rsp+24h] [rbp-34h]
  float v9; // [rsp+28h] [rbp-30h]
  float v10; // [rsp+2Ch] [rbp-2Ch]
  RECT rc; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)a2 + 48LL))(a2, &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 1569LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v3);
    return v4;
  }
  else
  {
    rc.left = (int)v7;
    rc.top = (int)v8;
    rc.right = (int)(float)(v9 + v7);
    rc.bottom = (int)(float)(v10 + v8);
    v5 = MonitorFromRect(&rc, 0);
    *(_QWORD *)(a1 + 936) = v5;
    if ( !v5 )
      sub_180145174(retaddr, 1578LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", 2147549183LL);
    return 0LL;
  }
}
