/*
 * XREFs of sub_18013C5C0 @ 0x18013C5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180097F90 @ 0x180097F90 (sub_180097F90.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18013C64C @ 0x18013C64C (sub_18013C64C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013C5C0(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, _DWORD *, _QWORD *); // rdi
  int v8; // eax
  volatile signed __int32 *v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = sub_18013C64C(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v10;
      if ( v7 == sub_180097F90 )
        v8 = sub_180097F90((__int64)v10, a3, a4);
      else
        v8 = v7((__int64)v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
