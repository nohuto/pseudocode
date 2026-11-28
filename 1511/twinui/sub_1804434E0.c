/*
 * XREFs of sub_1804434E0 @ 0x1804434E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804434E0(_QWORD *a1)
{
  __int64 v2; // rdi
  volatile signed __int32 **v3; // rax
  int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v7; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  v7 = &v6;
  v3 = (volatile signed __int32 **)sub_180034DFC(&v6, a1 + 5);
  v4 = sub_18043ECE4(v3, &v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    if ( a1[7] )
    {
      v6 = 0LL;
      sub_180008184(&v6);
      if ( (int)SHELL32_924(a1[7], a1[6], &v6) >= 0 )
      {
        sub_180008184((__int64 *)&v7);
        sub_18056707C(L"ParseWithStorageItem", v6, &v7);
        v2 = (__int64)v7;
      }
      sub_180008184(&v6);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 208LL))(v8, v2);
    sub_180008184((__int64 *)&v7);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
