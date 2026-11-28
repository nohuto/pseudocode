/*
 * XREFs of sub_180215BD0 @ 0x180215BD0
 * Callers:
 *     sub_180216030 @ 0x180216030 (sub_180216030.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034CD4 @ 0x180034CD4 (sub_180034CD4.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180215BD0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int64 *v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  sub_18010C694(&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int64 **))(*(_QWORD *)a2 + 80LL))(a2, &v7);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = sub_180034CD4(&v7, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 96LL))(v8, &v6);
      if ( v4 >= 0 )
        *(_DWORD *)(*(_QWORD *)a1 + 40LL) = v6;
    }
    sub_180008184(&v8);
  }
  sub_18010C694(&v7);
  return (unsigned int)v4;
}
