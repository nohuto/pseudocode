/*
 * XREFs of sub_1805B3380 @ 0x1805B3380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B3380(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned int v5; // esi
  int v6; // eax
  int v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+34h] [rbp-1Ch]
  __int128 v9; // [rsp+38h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 120);
  v9 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 216LL))(v2, a2, 1LL);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 56) + 144LL))(*(_QWORD *)(a1 + 56), &v7);
    v5 = v7;
    if ( (int)v9 >= v7 )
    {
      if ( SDWORD2(v9) > v8 )
      {
        v5 = DWORD2(v9) - v8 + v7;
        v8 = DWORD2(v9);
        v7 = v5;
      }
    }
    else
    {
      v7 = v9;
      v6 = v9 - v5;
      v5 = v9;
      v8 += v6;
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 184LL))(
             *(_QWORD *)(a1 + 56),
             v5,
             0LL,
             0LL);
  }
  return result;
}
