/*
 * XREFs of sub_180344FAC @ 0x180344FAC
 * Callers:
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032F6B4 @ 0x18032F6B4 (sub_18032F6B4.c)
 *     sub_180340C08 @ 0x180340C08 (sub_180340C08.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 */

__int64 __fastcall sub_180344FAC(__int64 a1, unsigned int a2, char a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rdi
  int v14; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  __int64 v23; // [rsp+B8h] [rbp+48h] BYREF

  v5 = a5;
  *a4 = 0;
  *v5 = 0LL;
  if ( a3 )
  {
    v9 = *(_QWORD *)(a1 + 224);
    v17 = 1;
    v21 = 1;
    v18 = -1;
    v19 = -1;
    v14 = 0;
    v15[0] = 0LL;
    v15[1] = 0LL;
    v16 = 0;
    v20 = 0;
    v22 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
            v9,
            a2,
            0LL,
            &v14,
            0LL,
            0LL);
    if ( v10 >= 0 )
    {
      v11 = sub_180340C08(a1);
      v10 = sub_18034A1A8(v11, v15, &a5);
      if ( v10 >= 0 )
        return (unsigned int)sub_18032F6B4((__int64)a5, a4, v5);
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 232);
    a5 = 0LL;
    sub_180008184((__int64 *)&a5);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v12 + 328LL))(v12, a2, &a5);
    if ( v10 >= 0 )
    {
      v23 = 0LL;
      v10 = sub_1803847E8(&a5, &v23);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v23 + 136LL))(
                v23,
                &rpkey,
                v5);
      sub_180008184(&v23);
    }
    sub_180008184((__int64 *)&a5);
  }
  return (unsigned int)v10;
}
