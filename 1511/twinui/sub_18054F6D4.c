/*
 * XREFs of sub_18054F6D4 @ 0x18054F6D4
 * Callers:
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     IsDebuggerPresent @ 0x18014C772 (IsDebuggerPresent.c)
 *     sub_18054F870 @ 0x18054F870 (sub_18054F870.c)
 *     sub_18054F8F8 @ 0x18054F8F8 (sub_18054F8F8.c)
 *     sub_18054FA2C @ 0x18054FA2C (sub_18054FA2C.c)
 *     sub_18054FBE0 @ 0x18054FBE0 (sub_18054FBE0.c)
 *     sub_18054FCDC @ 0x18054FCDC (sub_18054FCDC.c)
 */

int __fastcall sub_18054F6D4(__int64 a1, unsigned int *a2, __int64 a3, unsigned int a4)
{
  char v7; // bp
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ecx
  int result; // eax
  __int64 v12; // rcx

  if ( qword_18075D2E0 )
    qword_18075D2E0(*a2, a3, a4);
  v7 = sub_18054FA2C(a1, *a2, a3, a4, 0LL, 0LL);
  v8 = sub_18054F870();
  if ( sub_1800C8618(v8) )
  {
    sub_18054F870();
    sub_18054F8F8(v10, *a2, a3, a4, 0LL, 0LL, v7);
  }
  if ( !v7 || (result = IsDebuggerPresent()) != 0 )
  {
    sub_18054FCDC(v9, *a2, a3, a4, 0LL, 0LL);
    result = sub_18054FBE0(v12, *a2, 0LL, 0LL);
  }
  else if ( qword_18075D2E8 )
  {
    result = qword_18075D2E8(*a2, a3, a4);
  }
  *a2 = -2144862209;
  return result;
}
