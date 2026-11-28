/*
 * XREFs of sub_1803C71CC @ 0x1803C71CC
 * Callers:
 *     sub_1803C7300 @ 0x1803C7300 (sub_1803C7300.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803C71CC(__int64 a1, volatile signed __int32 *a2, char a3)
{
  char v6; // di
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 5) == 0 )
    return 0;
  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
  if ( v7 >= 0 )
  {
    if ( v9 )
    {
      if ( (unsigned int)sub_1800C113C(*(volatile signed __int32 **)(a1 + 40), a2) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 128LL))(*(_QWORD *)(a1 + 56));
        return 1;
      }
    }
  }
  else
  {
    sub_180145174((int)retaddr, 382, (int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v7);
  }
  return v6;
}
