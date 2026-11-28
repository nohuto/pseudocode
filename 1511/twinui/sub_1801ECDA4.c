/*
 * XREFs of sub_1801ECDA4 @ 0x1801ECDA4
 * Callers:
 *     sub_1801ED488 @ 0x1801ED488 (sub_1801ED488.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056113C @ 0x18056113C (sub_18056113C.c)
 */

__int64 __fastcall sub_1801ECDA4(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // r14
  int v8; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800C57DC((__int64)&v13);
  v6 = *a1;
  v7 = -1LL;
  v14 = -1LL;
  v15 = -1LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v6 + 72))(a1, a2, 1LL, 2LL);
  if ( v8 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = sub_18056113C(v13, &string);
    if ( v8 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v7;
      while ( StringRawBuffer[v7] );
      v8 = sub_1800B2050(v11, v10, StringRawBuffer, v7, (__int64)&v13, a3);
    }
    WindowsDeleteString(string);
  }
  sub_1800C57DC((__int64)&v13);
  return (unsigned int)v8;
}
