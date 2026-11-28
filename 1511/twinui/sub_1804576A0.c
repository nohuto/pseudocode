/*
 * XREFs of sub_1804576A0 @ 0x1804576A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045C524 @ 0x18045C524 (sub_18045C524.c)
 *     sub_18045E4F8 @ 0x18045E4F8 (sub_18045E4F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804576A0(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = *(_QWORD *)(a1 + 560);
  sub_180008184(&v8);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v8);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v5 = sub_18045C524(a1 - 88, &v7);
    if ( v5 >= 0 )
    {
      *(_BYTE *)(a1 + 1045) = a2 == 1;
      ++*(_DWORD *)(a1 + 396);
      v5 = sub_18045E4F8(a1 - 88, v8, v7);
    }
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return (unsigned int)v5;
}
