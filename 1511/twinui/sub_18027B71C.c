/*
 * XREFs of sub_18027B71C @ 0x18027B71C
 * Callers:
 *     sub_18027D72C @ 0x18027D72C (sub_18027D72C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B55C @ 0x18027B55C (sub_18027B55C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027B71C(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  volatile signed __int32 *v6; // [rsp+28h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(volatile signed __int32 **)a2;
  if ( v6 )
    _InterlockedIncrement(v6 + 11);
  v7 = *(_OWORD *)(a2 + 8);
  sub_18027B55C(&v8, &v6);
  v3 = v8;
  if ( v8 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v8);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
