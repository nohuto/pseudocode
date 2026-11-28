/*
 * XREFs of sub_18014620C @ 0x18014620C
 * Callers:
 *     sub_1801462A0 @ 0x1801462A0 (sub_1801462A0.c)
 *     sub_180146360 @ 0x180146360 (sub_180146360.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_18014620C(__int64 a1, char a2)
{
  int result; // eax
  unsigned int v5; // ebp
  void *v6; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6BB8, &stru_1805F6BC8, &v8);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      if ( !*(_DWORD *)(a1 + 388) )
        result = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   a1,
                   2LL,
                   a1 + 388);
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 388);
      if ( v5 )
      {
        result = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v5);
        if ( result >= 0 )
          *(_DWORD *)(a1 + 388) = 0;
        else
          result = sub_180145174((int)retaddr, 458, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", result);
      }
    }
  }
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return result;
}
