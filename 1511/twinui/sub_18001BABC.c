/*
 * XREFs of sub_18001BABC @ 0x18001BABC
 * Callers:
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 *     sub_1800397B0 @ 0x1800397B0 (sub_1800397B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001E120 @ 0x18001E120 (sub_18001E120.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001BABC(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(void *, __int64, unsigned int *); // rdi
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_1805F16B8, &stru_1805F16C8, &ppvOut) >= 0 )
  {
    v4 = *(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
    if ( (char *)v4 == (char *)sub_18001E120 )
      sub_18001E120(ppvOut, a2, &v7);
    else
      v4(ppvOut, a2, &v7);
  }
  v5 = v7;
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
