/*
 * XREFs of sub_180427290 @ 0x180427290
 * Callers:
 *     sub_180427360 @ 0x180427360 (sub_180427360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180427290(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // edi
  __int64 v8; // rbx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[1] = -2LL;
  if ( (a2 & 0x20) == 0 )
  {
    v8 = 0LL;
    v10[0] = 0LL;
    if ( (a2 & 8) == 0 )
    {
      sub_180008184(v10);
      v7 = sub_18056707C(L"BindToLocalStream", 0LL, v10);
      if ( v7 < 0 )
      {
LABEL_7:
        sub_180008184(v10);
        return (unsigned int)v7;
      }
      v8 = v10[0];
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, __int64, __int64))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           &unk_1806A9820,
           a4,
           a5);
    goto LABEL_7;
  }
  return (unsigned int)-2147467259;
}
