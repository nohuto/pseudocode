/*
 * XREFs of sub_1802B05E4 @ 0x1802B05E4
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AF2E8 @ 0x1802AF2E8 (sub_1802AF2E8.c)
 */

__int64 __fastcall sub_1802B05E4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp+18h] BYREF

  punk = 0LL;
  sub_180008184((__int64 *)&punk);
  v2 = sub_1802AF2E8(a1, (__int64 *)&punk, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(punk, &stru_1805ED6E0, &stru_1805ED810, &ppvOut);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL);
      v3 = v4;
      if ( v4 >= 0 )
      {
LABEL_8:
        sub_180008184((__int64 *)&ppvOut);
        goto LABEL_9;
      }
      v5 = 736;
    }
    else
    {
      v5 = 735;
    }
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v4);
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 732, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v2);
LABEL_9:
  sub_180008184((__int64 *)&punk);
  return v3;
}
