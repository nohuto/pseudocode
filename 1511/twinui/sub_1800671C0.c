/*
 * XREFs of sub_1800671C0 @ 0x1800671C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011F3A0 @ 0x18011F3A0 (sub_18011F3A0.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800671C0(__int64 a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rbx
  unsigned __int64 v5; // rbp
  __int64 (__fastcall *v6)(__int64); // rsi
  volatile signed __int32 ***v7; // rsi
  int v8; // r14d
  volatile signed __int32 **v9; // rax
  volatile signed __int32 **v10; // r8
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a2;
  v4 = a2;
  v5 = 1LL;
  if ( a2 )
  {
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
    if ( v6 == sub_1800642E0 )
    {
      _InterlockedAdd(a2 + 67, 1u);
      v4 = v13;
    }
    else if ( v6 == sub_180141DA0 )
    {
      sub_180141DA0(a2);
    }
    else
    {
      v6((__int64)a2);
    }
  }
  v7 = (volatile signed __int32 ***)(a1 + 8);
  v8 = 0;
  v9 = v7[1];
  if ( v9 )
    v5 = (unsigned __int64)v9 + 1;
  if ( v5 <= (unsigned __int64)v7[3] || (v8 = sub_18011F3A0(v7, v5), v8 >= 0) )
  {
    v10 = v7[1];
    if ( v10 )
      memmove(*v7 + 1, *v7, 8LL * (_QWORD)v10);
    v7[1] = (volatile signed __int32 **)v5;
    v11 = *v7;
    if ( *v7 )
    {
      *v11 = 0LL;
      if ( v11 != &v13 )
      {
        *v11 = a2;
        v4 = 0LL;
      }
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v8;
}
