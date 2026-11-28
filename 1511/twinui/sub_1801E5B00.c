/*
 * XREFs of sub_1801E5B00 @ 0x1801E5B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E74A0 @ 0x1801E74A0 (sub_1801E74A0.c)
 */

__int64 __fastcall sub_1801E5B00(__int64 a1, IUnknown *a2, char a3)
{
  IUnknown v5; // rax
  unsigned int v6; // r15d
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+40h] BYREF
  void *v10; // [rsp+78h] [rbp+48h] BYREF

  if ( (a3 & 0x40) != 0 )
  {
    v5.__vftable = a2->__vftable;
    v10 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, int *))v5.__vftable[2].QueryInterface)(a2, &v9) >= 0 && v9 )
    {
      ppvOut[0] = 0LL;
      sub_180008184((__int64 *)ppvOut);
      if ( IUnknown_QueryService(a2, &stru_1805F6A78, &stru_1805F6A88, ppvOut) >= 0 )
      {
        sub_1800CA7D0((__int64 *)&v10);
        IUnknown_QueryService((IUnknown *)ppvOut[0], &stru_18060A7F0, &stru_18060B0D0, &v10);
      }
      sub_180008184((__int64 *)ppvOut);
    }
    if ( !(unsigned int)sub_1800C113C((volatile signed __int32 *)v10, *(volatile signed __int32 **)(a1 + 88)) )
    {
      v6 = *(_DWORD *)(a1 + 96);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v6);
        *(_DWORD *)(a1 + 96) = 0;
      }
      sub_180006C34((__int64 *)(a1 + 88), (__int64 *)&v10);
    }
    sub_1801E74A0(a1 - 72, 1LL);
    sub_1800CA7D0((__int64 *)&v10);
  }
  return 0LL;
}
