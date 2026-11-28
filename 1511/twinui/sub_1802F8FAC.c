/*
 * XREFs of sub_1802F8FAC @ 0x1802F8FAC
 * Callers:
 *     sub_1802F9B40 @ 0x1802F9B40 (sub_1802F9B40.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F6EA0 @ 0x1802F6EA0 (sub_1802F6EA0.c)
 *     sub_1802F80BC @ 0x1802F80BC (sub_1802F80BC.c)
 *     sub_1802F8B6C @ 0x1802F8B6C (sub_1802F8B6C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802F8FAC(__int64 a1)
{
  __int64 *v1; // rsi
  int v3; // eax
  __int64 *v4; // r14
  int v5; // ebx
  __int64 v6; // rdx
  __int64 **v7; // rdx
  __int64 v8; // rdx
  __int64 **v9; // rdx
  __int64 *v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  v1 = 0LL;
  v11 = 0LL;
  v3 = sub_1802F80BC(a1, &v12);
  v4 = v12;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v5 = sub_1802F8B6C(a1, &v11);
    if ( v5 < 0 )
      goto LABEL_14;
    v5 = 0;
    v6 = *(_QWORD *)(a1 + 232);
    if ( v6 != *(_QWORD *)(a1 + 248) || (v5 = sub_18051ECDC(a1 + 224, v6 + 1), v5 >= 0) )
    {
      v7 = (__int64 **)(*(_QWORD *)(a1 + 224) + 8 * (*(_QWORD *)(a1 + 232))++);
      if ( v7 )
        *v7 = v4;
    }
    if ( v5 < 0 )
    {
LABEL_14:
      v1 = v11;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 232);
      v5 = 0;
      v1 = v11;
      if ( v8 != *(_QWORD *)(a1 + 248) || (v5 = sub_18051ECDC(a1 + 224, v8 + 1), v5 >= 0) )
      {
        v9 = (__int64 **)(*(_QWORD *)(a1 + 224) + 8 * (*(_QWORD *)(a1 + 232))++);
        if ( v9 )
          *v9 = v1;
      }
      if ( v5 >= 0 )
      {
        *(_BYTE *)(a1 + 488) = 0;
        GetLocalTime((LPSYSTEMTIME)(a1 + 490));
        return (unsigned int)v5;
      }
    }
  }
  if ( v4 )
    sub_1802F6EA0(v4);
  if ( v1 )
    sub_1802F6EA0(v1);
  sub_1801E312C(a1 + 224);
  return (unsigned int)v5;
}
