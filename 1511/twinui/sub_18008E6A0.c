/*
 * XREFs of sub_18008E6A0 @ 0x18008E6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_18011F3A0 @ 0x18011F3A0 (sub_18011F3A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008E6A0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _QWORD, _QWORD))
{
  __int64 (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rbx
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rbp
  int v6; // r14d
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  __int64 (__fastcall ****v10)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v2 = a2;
  if ( a2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*a2)[1])(a2);
  v4 = (_QWORD *)(a1 + 8);
  sub_180088C00((__int64 *)(a1 + 8), (__int64)a2, &v12, &v13);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  v7 = v13;
  if ( v13 >= v5 )
    v8 = v13 + 1;
  else
    v8 = v5 + 1;
  if ( v8 <= v4[3] || (v6 = sub_18011F3A0(v4, v8), v6 >= 0) )
  {
    v9 = v4[1];
    if ( v7 < v9 )
      memmove((void *)(*v4 + 8 * v7 + 8), (const void *)(*v4 + 8 * v7), 8 * (v9 - v7));
    v4[1] = v8;
    v10 = (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(*v4 + 8 * v7);
    if ( v10 )
    {
      *v10 = 0LL;
      if ( v10 != &v12 )
      {
        *v10 = v2;
        v2 = 0LL;
      }
    }
  }
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v2)[2])(v2);
  return (unsigned int)v6;
}
