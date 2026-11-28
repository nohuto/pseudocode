/*
 * XREFs of sub_18044ADE0 @ 0x18044ADE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_18044A41C @ 0x18044A41C (sub_18044A41C.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18044ADE0(__int64 a1)
{
  volatile signed __int32 **v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+60h] [rbp+30h] BYREF
  __int64 v7; // [rsp+68h] [rbp+38h] BYREF
  __int64 v8; // [rsp+70h] [rbp+40h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B9F0, *(_DWORD *)(a1 + 72));
  v8 = 0LL;
  v2 = (volatile signed __int32 **)sub_180034DFC(&v6, (_QWORD *)(a1 + 40));
  v3 = sub_18043ECE4(v2, &v8);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v7 = 0LL;
    v6 = 0LL;
    sub_180008184(&v6);
    if ( (int)sub_18044A41C(a1 - 24, &v6) >= 0 )
    {
      sub_180008184(&v7);
      v3 = sub_18056707C(L"ParseWithStorageItem", v6, &v7);
      v4 = v7;
    }
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 128LL))(v8, a1 - 24, v4);
    sub_180008184(&v6);
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return (unsigned int)v3;
}
