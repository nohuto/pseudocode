/*
 * XREFs of sub_180058AD0 @ 0x180058AD0
 * Callers:
 *     sub_1800586E4 @ 0x1800586E4 (sub_1800586E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180058AD0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v10[7]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v10[1] = -2LL;
  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a1 + 24LL))(a1, &v11, &v12) >= 0
    && v11 == (int)*(float *)(a3 + 8)
    && v12 == (int)*(float *)(a3 + 12) )
  {
    v8 = 0;
    *a4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v10[0] = 0LL;
    sub_180008184(v10);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v10[0] + 64LL))(
             v10[0],
             a1,
             (unsigned int)(int)*(float *)(a3 + 8),
             (unsigned int)(int)*(float *)(a3 + 12),
             3);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v10[0])(v10[0], &unk_1805F0C90, a4);
    }
    sub_180008184(v10);
  }
  return (unsigned int)v8;
}
