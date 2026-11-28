/*
 * XREFs of sub_1802F4A50 @ 0x1802F4A50
 * Callers:
 *     sub_1802F4B50 @ 0x1802F4B50 (sub_1802F4B50.c)
 *     sub_1802F4C80 @ 0x1802F4C80 (sub_1802F4C80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F4A50(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  int v7; // edx
  unsigned int v8; // ecx
  __int64 v9; // rax
  _BYTE v11[56]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+8h] BYREF
  int v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, _BYTE *, int *))(**(_QWORD **)(a1 + 16) + 32LL))(
         *(_QWORD *)(a1 + 16),
         a3,
         0LL,
         &v12,
         v11,
         &v13);
  if ( v7 >= 0 )
  {
    if ( a2 == v13 )
    {
      v8 = *(_DWORD *)(a1 + 88);
      v7 = 0;
      if ( v8 )
      {
        v9 = v12;
        if ( v12 >= v8 )
          v9 = v8;
      }
      else
      {
        v9 = v12;
      }
      *a4 = v9;
    }
    else
    {
      return (unsigned int)-2147217663;
    }
  }
  return (unsigned int)v7;
}
