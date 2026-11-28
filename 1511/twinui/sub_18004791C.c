/*
 * XREFs of sub_18004791C @ 0x18004791C
 * Callers:
 *     sub_180047910 @ 0x180047910 (sub_180047910.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047A0C @ 0x180047A0C (sub_180047A0C.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18004791C()
{
  _QWORD *v0; // rax
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v9 = 0LL;
  v0 = (_QWORD *)sub_1800B3948(string, L"Windows.UI.Notifications.ToastNotificationManager");
  v1 = sub_180047A0C(*v0, &v9);
  v2 = v1;
  if ( v1 < 0 )
  {
    sub_1800E45D0(retaddr, 232LL, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", (unsigned int)v1);
    goto LABEL_5;
  }
  v8 = 0LL;
  v3 = v9;
  sub_180008184(&v8);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v8);
  v2 = v4;
  if ( v4 < 0 )
  {
    v7 = 234LL;
LABEL_9:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", (unsigned int)v4);
    goto LABEL_4;
  }
  v5 = v8;
  sub_1800B37D4(string, L"Windows.System.Continuum");
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v5 + 96LL))(v5, string[0]);
  v2 = v4;
  if ( v4 < 0 )
  {
    v7 = 237LL;
    goto LABEL_9;
  }
LABEL_4:
  sub_180008184(&v8);
LABEL_5:
  sub_180008184(&v9);
  return v2;
}
