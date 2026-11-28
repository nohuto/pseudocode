/*
 * XREFs of sub_18037D5C0 @ 0x18037D5C0
 * Callers:
 *     sub_18037E668 @ 0x18037E668 (sub_18037E668.c)
 *     sub_18037E7D0 @ 0x18037E7D0 (sub_18037E7D0.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037C84C @ 0x18037C84C (sub_18037C84C.c)
 *     sub_18037CB14 @ 0x18037CB14 (sub_18037CB14.c)
 *     sub_18037D028 @ 0x18037D028 (sub_18037D028.c)
 *     sub_18037D718 @ 0x18037D718 (sub_18037D718.c)
 */

__int64 __fastcall sub_18037D5C0(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r12
  __int64 result; // rax
  char v11; // bp
  char v12; // [rsp+78h] [rbp+20h] BYREF

  v5 = a5;
  *a5 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a3 + 64LL))(a3, &a5);
  if ( (a4 & 0x10) != 0 )
  {
    if ( (_BYTE)a5 )
    {
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 352LL))(a3);
      if ( !(_BYTE)result )
        result = sub_18037D718(a1, a2, a3, a4, (__int64)v5);
    }
  }
  v11 = 0;
  v12 = 0;
  if ( (a4 & 0xE) != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 856LL))(a3);
    if ( !(_BYTE)result )
    {
      result = sub_18037C84C(a1, a2, a3, &v12);
      v11 = v12;
    }
  }
  if ( (a4 & 7) != 0 )
    result = sub_18037D028(a1, a2, a3, a4, v5);
  if ( v11 && (a4 & 8) != 0 && (a4 & 0x200) == 0 && (_BYTE)a5 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 352LL))(a3);
    if ( !(_BYTE)result )
      return sub_18037CB14(a1, a2, a3, a4, v5);
  }
  return result;
}
