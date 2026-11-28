/*
 * XREFs of sub_180336824 @ 0x180336824
 * Callers:
 *     sub_18033646C @ 0x18033646C (sub_18033646C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180337104 @ 0x180337104 (sub_180337104.c)
 */

bool __fastcall sub_180336824(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rax
  int v6; // ecx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    v8[0] = 0LL;
    v8[1] = 0LL;
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(v5 + 200)
                                                                                                  + 32LL))(
                        *(_QWORD *)(v5 + 200),
                        a2,
                        0LL,
                        0LL,
                        0LL,
                        v8);
    if ( **(int **)a1 >= 0 )
    {
      v6 = sub_180337104(v8, *(_QWORD *)(a1 + 16));
      if ( v6 )
      {
        if ( v6 < **(_DWORD **)(a1 + 40) )
        {
          **(_DWORD **)(a1 + 32) = a2;
          **(_DWORD **)(a1 + 40) = v6;
        }
      }
      else
      {
        **(_BYTE **)(a1 + 24) = 1;
        **(_DWORD **)(a1 + 32) = a2;
      }
    }
  }
  return **(_BYTE **)(a1 + 24) == 0;
}
