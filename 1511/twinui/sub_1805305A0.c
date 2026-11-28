/*
 * XREFs of sub_1805305A0 @ 0x1805305A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805305A0(__int64 a1)
{
  HRESULT v1; // ebx
  volatile signed __int32 **v2; // rbp
  void *v4; // rdi
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (volatile signed __int32 **)(a1 + 48);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v1 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_180602478, &stru_18060B2C8, &ppvOut);
    if ( v1 >= 0 )
    {
      v4 = ppvOut;
      sub_18012DECC(v2);
      v1 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, volatile signed __int32 **))(*(_QWORD *)v4 + 56LL))(
             v4,
             *(_QWORD *)(a1 + 128),
             1LL,
             v2);
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  return (unsigned int)v1;
}
