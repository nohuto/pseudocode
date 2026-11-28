/*
 * XREFs of sub_1804478E0 @ 0x1804478E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804478E0(_QWORD *a1)
{
  __int64 v2; // rdi
  volatile signed __int32 **v3; // rax
  int v4; // esi
  _BYTE v6[80]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+B0h] [rbp+30h] BYREF
  __int64 *v8; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v9; // [rsp+C0h] [rbp+40h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  v8 = &v7;
  v3 = (volatile signed __int32 **)sub_180034DFC(&v7, a1 + 5);
  v4 = sub_18043ECE4(v3, &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    if ( a1[47] )
    {
      v7 = 0LL;
      sub_180008184(&v7);
      if ( (int)SHELL32_924(a1[47], a1[46], &v7) >= 0 )
      {
        sub_180008184((__int64 *)&v8);
        sub_18056707C(L"ParseWithStorageItem", v7, &v8);
        v2 = (__int64)v8;
      }
      sub_180008184(&v7);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, v2);
    sub_180008184((__int64 *)&v8);
  }
  sub_1803C8B54((__int64)(a1 + 6), (__int64)v6);
  sub_18010D850((__int64)(a1 + 6), v4);
  sub_1800E85E0((__int64)v6);
  sub_180008184(&v9);
  return (unsigned int)v4;
}
