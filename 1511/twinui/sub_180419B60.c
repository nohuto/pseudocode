/*
 * XREFs of sub_180419B60 @ 0x180419B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1804087B8 @ 0x1804087B8 (sub_1804087B8.c)
 *     _Cnd_register_at_thread_exit_0 @ 0x1804097A0 (_Cnd_register_at_thread_exit_0.c)
 *     sub_18040983C @ 0x18040983C (sub_18040983C.c)
 *     sub_180409DDC @ 0x180409DDC (sub_180409DDC.c)
 *     sub_180409E8C @ 0x180409E8C (sub_180409E8C.c)
 *     sub_18040C754 @ 0x18040C754 (sub_18040C754.c)
 *     sub_18040EAD8 @ 0x18040EAD8 (sub_18040EAD8.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 */

__int64 __fastcall sub_180419B60(__int64 a1, struct _Mtx_internal_imp_t *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  int *v6; // r8
  unsigned int v7; // eax
  int v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+24h] [rbp-4Ch]
  int v11; // [rsp+28h] [rbp-48h]
  __int64 v12[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    sub_1804087B8(&v16);
    v4 = v16;
    if ( v16 )
    {
      sub_180409E8C(v13, a1 - 16, a1);
      sub_180409DDC(v12, v4, v4);
      if ( v13[1] && v12[1] )
      {
        sub_18040C754(v14, v13);
        sub_18040C754(&v15, v12);
        v11 = 0;
        v9 = 1;
        v10 = 128;
        Cnd_register_at_thread_exit_0((_Cnd_t)&v9, a2, v6);
        v5 = v7;
        sub_18040EAD8(v14);
      }
      else
      {
        v5 = -2147024882;
      }
      sub_1800D9E60(v12);
      sub_1800D9E60(v13);
    }
    else
    {
      v5 = -2147024882;
    }
    sub_18041BD40(&v16);
  }
  else
  {
    v10 = 0;
    v11 = 0;
    v9 = 4;
    return (unsigned int)sub_18040983C((__int64)&v9, (__int64 *)a2);
  }
  return v5;
}
