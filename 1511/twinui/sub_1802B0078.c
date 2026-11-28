/*
 * XREFs of sub_1802B0078 @ 0x1802B0078
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B0078(__int64 a1, int a2)
{
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  BOOL v9; // r14d
  int v10; // esi
  volatile signed __int32 *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  BOOL v14; // [rsp+60h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1, v12);
  v5 = IUnknown_QueryService(*v4, &stru_1805F5278, &stru_1805F5278, &ppvOut);
  sub_1800B27BC(v12);
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, BOOL *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v14);
    v5 = v8;
    if ( v8 < 0 )
    {
      v7 = 870;
LABEL_11:
      v6 = v8;
      goto LABEL_12;
    }
    v9 = !v14;
    v14 = v9;
    v10 = a2 - 49;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, BOOL, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v9, 3LL);
        v5 = v8;
        if ( v8 < 0 )
        {
          v7 = 880;
          goto LABEL_11;
        }
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(void *, BOOL, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v9, 1LL);
      v5 = v8;
      if ( v8 < 0 )
      {
        v7 = 876;
        goto LABEL_11;
      }
    }
    v5 = 0;
    goto LABEL_14;
  }
  v6 = v5;
  v7 = 867;
LABEL_12:
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v6);
LABEL_14:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
