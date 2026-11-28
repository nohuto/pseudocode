/*
 * XREFs of sub_1802AEC04 @ 0x1802AEC04
 * Callers:
 *     sub_1802AEEE0 @ 0x1802AEEE0 (sub_1802AEEE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180231438 @ 0x180231438 (sub_180231438.c)
 */

__int64 __fastcall sub_1802AEC04(__int64 a1)
{
  const IID *v2; // rbx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  int v5; // edx
  int v6; // eax
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = &stru_1806A6628;
  if ( *(_DWORD *)a1 != 1 )
    v2 = &stru_1806A6ED0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(v2, 0LL, 5u, &stru_1806AC830, &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 645;
LABEL_14:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v3);
    goto LABEL_16;
  }
  if ( *(_DWORD *)a1 != 8 )
    goto LABEL_12;
  v11 = 0LL;
  v6 = sub_180231438(&ppv, &v11);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 8LL);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 652;
      goto LABEL_10;
    }
    sub_180008184(&v11);
LABEL_12:
    v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           *(_QWORD *)(a1 + 16),
           *(_QWORD *)(a1 + 8));
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_16;
    }
    v5 = 655;
    goto LABEL_14;
  }
  v7 = 651;
LABEL_10:
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v6);
  sub_180008184(&v11);
LABEL_16:
  sub_180008184((__int64 *)&ppv);
  return v4;
}
