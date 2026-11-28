/*
 * XREFs of sub_1805A90A8 @ 0x1805A90A8
 * Callers:
 *     sub_1805A9250 @ 0x1805A9250 (sub_1805A9250.c)
 *     sub_1805A99A8 @ 0x1805A99A8 (sub_1805A99A8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A9024 @ 0x1805A9024 (sub_1805A9024.c)
 */

__int64 __fastcall sub_1805A90A8(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 result; // rax
  __int64 v4; // rdi
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 112) )
    return 0LL;
  result = sub_1805A9024(a1);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _QWORD *))(**(_QWORD **)(a1 + 96) + 64LL))(
               *(_QWORD *)(a1 + 96),
               0LL,
               *(_QWORD *)(a1 + 104),
               &unk_1806DB8B8,
               v1);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 176LL))(*v1, 0LL);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 152LL))(*v1, 8LL);
        if ( (int)result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 216LL))(*v1, 1LL);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 184LL))(*v1, 0LL);
            if ( (int)result >= 0 )
            {
              result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v1 + 200LL))(
                         *v1,
                         *(_QWORD *)(a1 + 104),
                         a1,
                         a1 + 120);
              if ( (int)result >= 0 )
              {
                v4 = *v1;
                v5[0] = 0LL;
                v5[1] = 0LL;
                result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 96LL))(v4, v5);
                if ( (int)result >= 0 )
                  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 24LL))(*v1);
              }
            }
          }
        }
      }
    }
  }
  return result;
}
