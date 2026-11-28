/*
 * XREFs of sub_18054271C @ 0x18054271C
 * Callers:
 *     sub_180542C90 @ 0x180542C90 (sub_180542C90.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18021EF00 @ 0x18021EF00 (sub_18021EF00.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_180543790 @ 0x180543790 (sub_180543790.c)
 *     sub_18054405C @ 0x18054405C (sub_18054405C.c)
 */

__int64 __fastcall sub_18054271C(HWND *a1, __int64 a2)
{
  __int64 v2; // rbp
  signed __int32 v5; // eax
  RTL_SRWLOCK *v6; // r8
  int v7; // ebx
  int v8; // edx
  signed __int32 v9; // eax
  _BYTE v11[80]; // [rsp+20h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (__int64)(a1 + 1);
  sub_1803C8B54((__int64)(a1 + 1), (__int64)v11);
  if ( (int)sub_1800B3BC0(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*a1) )
    {
      v7 = 0;
    }
    else
    {
      v9 = sub_1800B1F90();
      v7 = v9;
      if ( v9 < 0 )
        sub_180145174((int)retaddr, 1708, (int)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v9);
      if ( v7 < 0 )
        goto LABEL_15;
    }
    if ( IsIconic(*a1) )
    {
      if ( ShowWindowAsync(*a1, 4) )
      {
        v7 = 0;
      }
      else
      {
        v5 = sub_1800B1F90();
        v7 = v5;
        if ( v5 < 0 )
        {
          v8 = 1716;
          goto LABEL_14;
        }
      }
    }
  }
  else
  {
    v5 = sub_18054405C(a2);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 1704;
LABEL_14:
      sub_180145174((int)retaddr, v8, (int)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v5);
    }
  }
LABEL_15:
  sub_18021EF00(v2, v7, v6);
  sub_180543790(v2, a2);
  sub_1800E85E0((__int64)v11);
  return (unsigned int)v7;
}
