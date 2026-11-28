/*
 * XREFs of sub_18030D3C0 @ 0x18030D3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317760 @ 0x180317760 (sub_180317760.c)
 */

__int64 __fastcall sub_18030D3C0(_QWORD **a1, __int64 a2, char a3, int *a4)
{
  char v8; // al
  __int64 result; // rax
  __int64 v10; // r8
  int v11; // ecx
  char v12; // al
  __int64 v13; // r8
  int v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF

  *a4 = -1;
  v8 = ((__int64 (__fastcall *)(_QWORD **))(*a1)[10])(a1);
  result = (*(__int64 (__fastcall **)(_QWORD *, __int64, bool, unsigned int *))(*a1[27] + 56LL))(
             a1[27],
             a2,
             v8 != a3,
             &v15);
  v14 = -1;
  if ( (int)result >= 0 )
  {
    LOBYTE(v10) = a3;
    result = sub_180317760(a1 - 4, v15, v10, &v14);
    if ( (int)result >= 0 )
    {
      v11 = v14;
      if ( v14 == -1 )
      {
        v12 = ((__int64 (__fastcall *)(_QWORD **))(*a1)[10])(a1);
        result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, bool, unsigned int *))(*a1[26] + 136LL))(
                   a1[26],
                   v15,
                   v12 != a3,
                   &v15);
        if ( (int)result < 0 )
          return result;
        LOBYTE(v13) = a3;
        result = sub_180317760(a1 - 4, v15, v13, &v14);
        v11 = v14;
      }
      if ( (int)result >= 0 )
        *a4 = v11;
    }
  }
  return result;
}
