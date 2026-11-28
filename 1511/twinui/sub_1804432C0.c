/*
 * XREFs of sub_1804432C0 @ 0x1804432C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18043E490 @ 0x18043E490 (sub_18043E490.c)
 *     sub_18043E4FC @ 0x18043E4FC (sub_18043E4FC.c)
 *     sub_18043E6BC @ 0x18043E6BC (sub_18043E6BC.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_1 @ 0x18043EC38 (-current_exception@std@@YA-AVexception_ptr@1@XZ_1.c)
 *     sub_18043F270 @ 0x18043F270 (sub_18043F270.c)
 *     sub_18043F2C4 @ 0x18043F2C4 (sub_18043F2C4.c)
 *     sub_180440040 @ 0x180440040 (sub_180440040.c)
 *     sub_180441A10 @ 0x180441A10 (sub_180441A10.c)
 *     sub_180441AA0 @ 0x180441AA0 (sub_180441AA0.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1804432C0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HANDLE Event; // rdi
  int v6; // ebx
  __int64 *v7; // rax
  __int64 v8; // rbx
  volatile signed __int64 *v9; // rcx
  __int64 v10; // rax
  PTP_WAIT ThreadpoolWait; // rax
  volatile signed __int64 *v12; // rcx
  _FILETIME pftTimeout; // [rsp+20h] [rbp-49h] BYREF
  volatile signed __int64 *v15; // [rsp+28h] [rbp-41h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17[3]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18[4]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v19[72]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v20; // [rsp+D8h] [rbp+6Fh] BYREF
  _FILETIME *v21; // [rsp+E0h] [rbp+77h] BYREF
  void *v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v20 = a2;
  v16[1] = -2LL;
  *a3 = 0LL;
  v22 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v22 = Event;
  if ( Event )
    v6 = 0;
  else
    v6 = sub_1800B1F90();
  if ( v6 < 0 )
    goto LABEL_20;
  sub_18043E4FC((__int64 *)&v21, &v22);
  if ( !v21 )
  {
    v6 = -2147024882;
    goto LABEL_18;
  }
  pftTimeout = (_FILETIME)v21;
  v7 = sub_18043E490((__int64 *)&v15, &pftTimeout, &v20);
  v8 = *v7;
  v16[0] = *v7;
  *v7 = 0LL;
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    sub_180441A10(v9);
  }
  if ( v8 )
  {
    std::current_exception((__int64)v17);
    sub_18043F2C4((__int64)v18, (__int64)v17, (__int64 *)&v21);
    pftTimeout = (_FILETIME)v19;
    v10 = sub_18043F270((__int64)v19, (__int64)v18);
    v6 = sub_18043E6BC(v10, v8);
    if ( v6 >= 0 )
    {
      ThreadpoolWait = CreateThreadpoolWait((PTP_WAIT_CALLBACK)sub_180443290, Event, 0LL);
      *(_QWORD *)(a1 + 160) = ThreadpoolWait;
      if ( ThreadpoolWait )
      {
        v6 = 0;
LABEL_15:
        pftTimeout = v21[8];
        SetThreadpoolWait(*(PTP_WAIT *)(a1 + 160), Event, &pftTimeout);
        v22 = 0LL;
        *a3 = Event;
        goto LABEL_16;
      }
      v6 = sub_1800B1F90();
      if ( v6 >= 0 )
        goto LABEL_15;
    }
LABEL_16:
    sub_180440040(v18);
    sub_1800D9E60(v17);
    goto LABEL_17;
  }
  v6 = -2147024882;
LABEL_17:
  sub_180008184(v16);
LABEL_18:
  v12 = (volatile signed __int64 *)v21;
  if ( v21 )
  {
    v21 = 0LL;
    sub_180441AA0(v12);
  }
LABEL_20:
  sub_180142FFC(&v22);
  return (unsigned int)v6;
}
