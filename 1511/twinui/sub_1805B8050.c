/*
 * XREFs of sub_1805B8050 @ 0x1805B8050
 * Callers:
 *     sub_1805B9FB0 @ 0x1805B9FB0 (sub_1805B9FB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 *     sub_1805BB84C @ 0x1805BB84C (sub_1805BB84C.c)
 */

__int64 __fastcall sub_1805B8050(__int64 a1)
{
  int v2; // esi
  __int64 *v3; // rdi
  __int64 v4; // rax
  _OWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = sub_1805BB84C(a1 - 24);
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 888LL))(*(_QWORD *)(a1 + 56));
    if ( (int)sub_1805ABAD8(4, v6) >= 0 )
    {
      v3 = *(__int64 **)(a1 + 56);
      v4 = *v3;
      v7[0] = v6[0];
      v7[1] = v6[1];
      (*(void (__fastcall **)(__int64 *, _OWORD *))(v4 + 936))(v3, v7);
    }
  }
  return (unsigned int)v2;
}
