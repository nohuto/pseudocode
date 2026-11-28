/*
 * XREFs of sub_180057F48 @ 0x180057F48
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_180227840 @ 0x180227840 (sub_180227840.c)
 *     sub_180234ED4 @ 0x180234ED4 (sub_180234ED4.c)
 *     sub_1804FD4CC @ 0x1804FD4CC (sub_1804FD4CC.c)
 *     sub_180566A3C @ 0x180566A3C (sub_180566A3C.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_18005858C @ 0x18005858C (sub_18005858C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

__int64 __fastcall sub_180057F48(char *pv, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rbx
  PTP_WAIT ThreadpoolWait; // rax
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  sub_18005806C(&v10);
  v11 = v5;
  if ( !v5 )
    goto LABEL_8;
  if ( *((_QWORD *)pv + 2) )
  {
    v8 = -2147418113;
    goto LABEL_7;
  }
  v6 = v10;
  v10 = 0LL;
  sub_180142FFC(pv + 8);
  *((_QWORD *)pv + 1) = v6;
  if ( v6 )
  {
    ThreadpoolWait = CreateThreadpoolWait(pfnwa, pv, 0LL);
    *((_QWORD *)pv + 2) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      v8 = 0;
    }
    else
    {
      v8 = sub_1800B1F90();
      if ( v8 < 0 )
        goto LABEL_7;
    }
    v11 = 0LL;
    sub_18005858C(pv);
    *(_QWORD *)pv = a3;
    SetThreadpoolWait(*((PTP_WAIT *)pv + 2), *((HANDLE *)pv + 1), 0LL);
  }
  else
  {
LABEL_8:
    v8 = -2147024809;
  }
LABEL_7:
  sub_18005858C(&v11);
  sub_1800B31EC(&v10);
  return (unsigned int)v8;
}
