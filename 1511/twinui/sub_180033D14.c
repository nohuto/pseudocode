/*
 * XREFs of sub_180033D14 @ 0x180033D14
 * Callers:
 *     sub_180033DC8 @ 0x180033DC8 (sub_180033DC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180033D14(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  size_t v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  String = 0LL;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, wchar_t **, int *))(*(_QWORD *)v2 + 128LL))(v2, &String, &v10);
  if ( v5 >= 0 )
  {
    if ( !v10 )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v6 = wcsspn(String, L"0123456789");
      if ( v6 != v10 )
        v5 = -2147467259;
      if ( v5 >= 0 )
      {
        v7 = wtoi(String);
        v8 = 2LL * a2;
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8 * v8) = 1;
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8 * v8 + 8) = v7;
      }
    }
  }
  return (unsigned int)v5;
}
