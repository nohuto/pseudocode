/*
 * XREFs of sub_1805329E4 @ 0x1805329E4
 * Callers:
 *     sub_180532A7C @ 0x180532A7C (sub_180532A7C.c)
 *     sub_18053319C @ 0x18053319C (sub_18053319C.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052EA00 @ 0x18052EA00 (sub_18052EA00.c)
 */

__int64 __fastcall sub_1805329E4(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  result = a1 + 128;
  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 )
  {
    if ( *(_DWORD *)(a1 + 136) != 6 || *(_BYTE *)(a1 + 316) || *(_BYTE *)(a1 + 317) )
    {
      v3 = 0LL;
      if ( (int)sub_18052EA00((_QWORD *)(a1 + 128), &v3) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
      return sub_180008184(&v3);
    }
    else
    {
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 48LL))(*(_QWORD *)(a1 + 128));
    }
  }
  return result;
}
