/*
 * XREFs of sub_18052C830 @ 0x18052C830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052CCE4 @ 0x18052CCE4 (sub_18052CCE4.c)
 */

__int64 __fastcall sub_18052C830(__int64 a1, unsigned int a2, unsigned int *a3, char a4)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rdi
  int v11; // eax
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v13[0] = 0LL;
  sub_180008184(v13);
  v8 = sub_18052CCE4(a1 - 16, a2, v13);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    v14 = 0LL;
    if ( a3 )
    {
      sub_180008184(&v14);
      v11 = sub_18052CCE4(a1 - 16, *a3, &v14);
      v10 = v14;
      v8 = v11;
    }
    if ( v8 >= 0 )
    {
      LOBYTE(v9) = a4;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13[0] + 168LL))(v13[0], v10, v9);
    }
    sub_180008184(&v14);
  }
  sub_180008184(v13);
  return (unsigned int)v8;
}
