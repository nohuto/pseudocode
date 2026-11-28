/*
 * XREFs of sub_1805A7320 @ 0x1805A7320
 * Callers:
 *     sub_1805A68D0 @ 0x1805A68D0 (sub_1805A68D0.c)
 *     sub_1805A7FA0 @ 0x1805A7FA0 (sub_1805A7FA0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A723C @ 0x1805A723C (sub_1805A723C.c)
 */

__int64 __fastcall sub_1805A7320(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 result; // rax
  __int64 v4; // rdi
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_QWORD *)(a1 + 184);
  if ( *(_QWORD *)(a1 + 184) )
    return 1LL;
  result = sub_1805A723C(a1);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _QWORD *))(**(_QWORD **)(a1 + 168) + 64LL))(
               *(_QWORD *)(a1 + 168),
               0LL,
               *(_QWORD *)(a1 + 176),
               &unk_1806DB8B8,
               v1);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 176LL))(
                 *v1,
                 *(_DWORD *)(a1 + 336) != 0 ? 4 : 2);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 192LL))(
                   *v1,
                   (unsigned int)(*(_DWORD *)(a1 + 336) != 0) + 1);
        if ( (int)result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 184LL))(
                     *v1,
                     *(_DWORD *)(a1 + 336) != 0 ? 16 : 8);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v1 + 200LL))(
                       *v1,
                       *(_QWORD *)(a1 + 176),
                       a1 + 16,
                       a1 + 192);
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
  return result;
}
