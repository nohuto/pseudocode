/*
 * XREFs of sub_18043B630 @ 0x18043B630
 * Callers:
 *     sub_18043A600 @ 0x18043A600 (sub_18043A600.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18043AD78 @ 0x18043AD78 (sub_18043AD78.c)
 *     sub_18043C5A4 @ 0x18043C5A4 (sub_18043C5A4.c)
 *     sub_18043CA30 @ 0x18043CA30 (sub_18043CA30.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18043B630(__int64 a1)
{
  void **v2; // rsi
  int v3; // ebx
  HANDLE Event; // rbx
  int v5; // r9d
  int v7; // eax
  int v8; // eax
  int v9; // r9d
  char v10; // r14
  HRESULT v11; // eax
  int v12; // r9d
  int v13; // edx
  char v14; // di
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  char v18; // [rsp+50h] [rbp-20h]
  _QWORD Context[3]; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]
  DWORD dwindex; // [rsp+A0h] [rbp+30h] BYREF
  volatile signed __int64 *v22; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v24; // [rsp+B8h] [rbp+48h] BYREF

  v2 = (void **)(a1 + 248);
  if ( !*(_QWORD *)(a1 + 248) )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    sub_180142FFC(v2);
    *v2 = Event;
    if ( !Event )
      return sub_180047FCC(
               (int)retaddr,
               379,
               (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    v22 = 0LL;
    sub_18010C694(&v22);
    v7 = sub_18043AD78(a1, &v22);
    v3 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        383,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
LABEL_27:
      sub_18010C694(&v22);
      return (unsigned int)v3;
    }
    v23 = 0LL;
    v8 = sub_1800B7950(&v23, (__int64)&stru_1805EED80, (__int64)v22, 2);
    v3 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        386,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v8);
LABEL_26:
      sub_1800D9E60(&v23);
      goto LABEL_27;
    }
    Context[1] = a1;
    sub_18043C5A4(a1);
    Context[0] = &v23;
    v24 = (_QWORD *)a1;
    sub_1800CEB98((__int64)&v17, &v24);
    v24 = Context;
    sub_1800CEB98((__int64)&v15, &v24);
    if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)sub_180439310, Context, 0) )
    {
      v10 = 0;
      v16 = 0;
      v11 = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
      v3 = v11;
      if ( v11 >= 0 )
      {
        if ( dwindex )
        {
          v3 = -2147418113;
          v13 = 477;
        }
        else
        {
          v3 = *(_DWORD *)(a1 + 176);
          if ( v3 >= 0 )
          {
            v14 = 0;
            v18 = 0;
            v3 = 0;
            goto LABEL_21;
          }
          v13 = 479;
        }
        v12 = v3;
      }
      else
      {
        v12 = v11;
        v13 = 474;
      }
      sub_1800E45D0(
        (int)retaddr,
        v13,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v12);
    }
    else
    {
      v3 = sub_180047FCC(
             (int)retaddr,
             470,
             (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
             v9);
      v10 = v16;
    }
    v14 = v18;
LABEL_21:
    if ( v10 )
    {
      v16 = 0;
      sub_18043CA30(*(_QWORD *)(v15 + 8));
    }
    if ( v14 )
    {
      v18 = 0;
      if ( *(_QWORD *)(v17 + 248) )
        sub_180142FFC((void **)(v17 + 248));
    }
    goto LABEL_26;
  }
  v3 = -2147467260;
  sub_1800E45D0(
    (int)retaddr,
    374,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    -2147467260);
  return (unsigned int)v3;
}
