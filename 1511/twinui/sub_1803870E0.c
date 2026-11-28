/*
 * XREFs of sub_1803870E0 @ 0x1803870E0
 * Callers:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_1805A1E10 @ 0x1805A1E10 (sub_1805A1E10.c)
 */

__int64 __fastcall sub_1803870E0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // rcx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]

  v4 = sub_1803871A8();
  if ( v4 >= 0 )
  {
    if ( *a2 )
    {
      v5 = *(_QWORD *)(a1 + 376);
      v9 = 0LL;
      v10 = 0;
      if ( v5 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64 *))(*(_QWORD *)v5 + 48LL))(
               v5,
               *(_QWORD *)(a1 + 24),
               a2,
               &v9);
        if ( v4 >= 0 )
        {
          v7 = v10;
          *(_QWORD *)(a1 + 384) = v9;
          *(_DWORD *)(a1 + 392) = v7;
          if ( (unsigned __int8)sub_1805A1E10(v6, a1 + 384) )
            *(_DWORD *)(a1 + 112) |= 0x40000u;
        }
      }
    }
  }
  return (unsigned int)v4;
}
