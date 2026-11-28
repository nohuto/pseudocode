/*
 * XREFs of sub_1803D8D5C @ 0x1803D8D5C
 * Callers:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 *     sub_18000EEA8 @ 0x18000EEA8 (sub_18000EEA8.c)
 *     sub_18004390C @ 0x18004390C (sub_18004390C.c)
 *     sub_180047AFC @ 0x180047AFC (sub_180047AFC.c)
 *     sub_1800D3F64 @ 0x1800D3F64 (sub_1800D3F64.c)
 *     sub_180140274 @ 0x180140274 (sub_180140274.c)
 *     sub_180236FEC @ 0x180236FEC (sub_180236FEC.c)
 *     sub_18023710C @ 0x18023710C (sub_18023710C.c)
 *     sub_180244320 @ 0x180244320 (sub_180244320.c)
 *     sub_180244340 @ 0x180244340 (sub_180244340.c)
 *     sub_180260A8C @ 0x180260A8C (sub_180260A8C.c)
 *     sub_180265AC0 @ 0x180265AC0 (sub_180265AC0.c)
 *     sub_18028C900 @ 0x18028C900 (sub_18028C900.c)
 *     sub_18028DFD0 @ 0x18028DFD0 (sub_18028DFD0.c)
 *     sub_18028E010 @ 0x18028E010 (sub_18028E010.c)
 *     sub_18028E050 @ 0x18028E050 (sub_18028E050.c)
 *     sub_18028E090 @ 0x18028E090 (sub_18028E090.c)
 *     sub_18028E0D0 @ 0x18028E0D0 (sub_18028E0D0.c)
 *     sub_18028E110 @ 0x18028E110 (sub_18028E110.c)
 *     sub_18028E150 @ 0x18028E150 (sub_18028E150.c)
 *     sub_18028E190 @ 0x18028E190 (sub_18028E190.c)
 *     sub_18028E1D0 @ 0x18028E1D0 (sub_18028E1D0.c)
 *     sub_18028E210 @ 0x18028E210 (sub_18028E210.c)
 *     sub_18028E250 @ 0x18028E250 (sub_18028E250.c)
 *     sub_18028E290 @ 0x18028E290 (sub_18028E290.c)
 *     sub_180291490 @ 0x180291490 (sub_180291490.c)
 *     sub_1802914D0 @ 0x1802914D0 (sub_1802914D0.c)
 *     sub_180291510 @ 0x180291510 (sub_180291510.c)
 *     sub_180291550 @ 0x180291550 (sub_180291550.c)
 *     sub_180291590 @ 0x180291590 (sub_180291590.c)
 *     sub_1802915D0 @ 0x1802915D0 (sub_1802915D0.c)
 *     sub_180291610 @ 0x180291610 (sub_180291610.c)
 *     sub_180291650 @ 0x180291650 (sub_180291650.c)
 *     sub_180293768 @ 0x180293768 (sub_180293768.c)
 *     sub_180295670 @ 0x180295670 (sub_180295670.c)
 *     sub_1802973D0 @ 0x1802973D0 (sub_1802973D0.c)
 *     sub_180297410 @ 0x180297410 (sub_180297410.c)
 *     sub_180299C90 @ 0x180299C90 (sub_180299C90.c)
 *     sub_180299CD0 @ 0x180299CD0 (sub_180299CD0.c)
 *     sub_1803D396C @ 0x1803D396C (sub_1803D396C.c)
 *     sub_1803D8D20 @ 0x1803D8D20 (sub_1803D8D20.c)
 *     sub_180443210 @ 0x180443210 (sub_180443210.c)
 *     sub_180443230 @ 0x180443230 (sub_180443230.c)
 *     sub_180443250 @ 0x180443250 (sub_180443250.c)
 *     sub_180443270 @ 0x180443270 (sub_180443270.c)
 *     sub_180447880 @ 0x180447880 (sub_180447880.c)
 *     sub_1804478A0 @ 0x1804478A0 (sub_1804478A0.c)
 *     sub_1804478C0 @ 0x1804478C0 (sub_1804478C0.c)
 *     sub_18044AD40 @ 0x18044AD40 (sub_18044AD40.c)
 *     sub_18044AD90 @ 0x18044AD90 (sub_18044AD90.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 *     sub_1804C6ED0 @ 0x1804C6ED0 (sub_1804C6ED0.c)
 *     sub_1804FD0C0 @ 0x1804FD0C0 (sub_1804FD0C0.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4608 @ 0x1800D4608 (sub_1800D4608.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800D46EC @ 0x1800D46EC (sub_1800D46EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180238134 @ 0x180238134 (sub_180238134.c)
 */

__int64 __fastcall sub_1803D8D5C(RTL_SRWLOCK *a1, __int64 a2)
{
  unsigned int v3; // ebx
  _QWORD *Ptr; // rcx
  char v5; // r15
  RTL_SRWLOCK *v6; // rsi
  int v7; // eax
  __int64 *v8; // r14
  __int64 *v9; // r12
  RTL_SRWLOCK *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h]
  RTL_SRWLOCK *v14; // [rsp+80h] [rbp+50h] BYREF
  volatile signed __int32 *v15; // [rsp+88h] [rbp+58h] BYREF

  v13 = a2;
  v3 = 0;
  v15 = 0LL;
  sub_1800D466C(a1 + 2, &v14);
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    v5 = 0;
    v6 = (RTL_SRWLOCK *)(((__int64)(Ptr[3] - Ptr[2]) >> 3) - 1);
    v12 = 0LL;
    v11[0] = v6;
    if ( v6 )
    {
      v7 = sub_180238134(&v12, (unsigned __int64 *)v11);
      if ( v7 >= 0 )
      {
        v8 = (__int64 *)*((_QWORD *)a1->Ptr + 2);
        v9 = (__int64 *)*((_QWORD *)a1->Ptr + 4);
        if ( v8 == *((__int64 **)a1->Ptr + 3) )
          goto LABEL_16;
        do
        {
          if ( v5 || v13 != *v8 )
          {
            if ( !v6 )
              break;
            sub_1800D46EC(v12, *v8, *v9++);
            v6 = (RTL_SRWLOCK *)((char *)v6 - 1);
          }
          else
          {
            v5 = 1;
          }
          ++v8;
        }
        while ( v8 != *((__int64 **)a1->Ptr + 3) );
        if ( !v5 )
          goto LABEL_16;
        goto LABEL_15;
      }
      v3 = v7;
    }
    else if ( *(_QWORD *)Ptr[2] == v13 )
    {
LABEL_15:
      sub_1800D466C(a1 + 1, v11);
      sub_1800D4608((__int64 *)&v15, (char *)a1);
      sub_1800D4608((__int64 *)a1, (char *)&v12);
      sub_180133920(v11);
    }
LABEL_16:
    sub_1800D44E8(&v12);
  }
  sub_180133920(&v14);
  sub_1800D44E8(&v15);
  return v3;
}
