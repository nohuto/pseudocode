/*
 * XREFs of sub_18036F41C @ 0x18036F41C
 * Callers:
 *     sub_180371050 @ 0x180371050 (sub_180371050.c)
 *     sub_1803712F0 @ 0x1803712F0 (sub_1803712F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036F2EC @ 0x18036F2EC (sub_18036F2EC.c)
 */

__int64 __fastcall sub_18036F41C(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  unsigned int v4; // r12d
  bool v5; // r14
  int v10; // eax
  __int64 v11; // rax
  __int64 result; // rax
  unsigned int v13; // [rsp+20h] [rbp-10h] BYREF
  _DWORD v14[3]; // [rsp+24h] [rbp-Ch] BYREF
  unsigned int v15; // [rsp+80h] [rbp+50h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0;
  v16 = 0;
  if ( a4 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned int *))(*a4 + 80))(a4, a2, &v16);
    v4 = v16;
    v5 = v10 >= 0;
  }
  if ( v5 && (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*a4 + 152))(a4, v4, &v13) >= 0 )
    a3 = v13;
  v11 = *(_QWORD *)a1;
  v15 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(v11 + 72))(a1, a2, &v15) >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)a1 + 112LL))(
               a1,
               v15,
               a3,
               &v13);
    if ( (int)result >= 0 )
    {
      if ( !v13 )
        result = 2147942487LL;
      if ( (int)result >= 0 )
        goto LABEL_13;
    }
  }
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v13);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 256LL))(
               a1,
               a2,
               v13 & a3,
               &v15);
    if ( (int)result >= 0 )
    {
LABEL_13:
      if ( v5 )
      {
        if ( (*(int (__fastcall **)(__int64 *, _DWORD *))(*a4 + 32))(a4, v14) < 0
          || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v13) < 0
          || v14[0] == v13 )
        {
          return sub_18036F2EC(a1, v15, v16, a4);
        }
        else
        {
          return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)a1 + 248LL))(
                   a1,
                   v15,
                   v16,
                   a4);
        }
      }
    }
  }
  return result;
}
