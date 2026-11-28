/*
 * XREFs of sub_180138250 @ 0x180138250
 * Callers:
 *     sub_180138240 @ 0x180138240 (sub_180138240.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800BF140 @ 0x1800BF140 (sub_1800BF140.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180138250(__int64 *a1)
{
  __int64 (__fastcall *v2)(__int64, unsigned int *); // rdi
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, unsigned int, __int64, _QWORD *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, int); // rbp
  __int64 v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v9 = -2LL;
  v2 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)*a1 + 24LL);
  if ( v2 == sub_18009F360 )
    result = sub_18009F360(*a1, &v10);
  else
    result = v2(*a1, &v10);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v10; ++i )
    {
      v11 = 0LL;
      v5 = *a1;
      sub_180008184(&v11);
      v6 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, _QWORD *))(*(_QWORD *)v5 + 32LL);
      if ( v6 == sub_18009F150 )
        v7 = sub_18009F150(v5, i, (__int64)&unk_1805EEC80, &v11);
      else
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, __int64 *, __int64))v6)(v5, i, &unk_1805EEC80, &v11, v9);
      if ( v7 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v11 + 24LL);
        if ( v8 == sub_1800BF140 )
          sub_1800BF140(v11, *((_BYTE *)a1 + 8) != 0);
        else
          v8(v11, *((_BYTE *)a1 + 8) != 0);
      }
      result = sub_180008184(&v11);
    }
  }
  return result;
}
