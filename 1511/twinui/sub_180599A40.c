/*
 * XREFs of sub_180599A40 @ 0x180599A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180599A40(__int64 a1, char a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  volatile signed __int32 *v7[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h]

  v2 = 0;
  if ( (a2 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v7[0] = 0LL;
    sub_1800150B8(v7);
    if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 112LL))(v5, v7) >= 0 )
    {
      while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v7[0] + 24LL))(
                v7[0],
                1LL,
                v8) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 160LL))(
                *(_QWORD *)(a1 + 24),
                v9) )
          ++v2;
      }
    }
    sub_1800150B8(v7);
  }
  if ( (a2 & 4) != 0
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(*(_QWORD *)(a1 + 16), 4LL)
    && !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 80LL))(*(_QWORD *)(a1 + 24), 4LL) )
  {
    ++v2;
  }
  return v2;
}
