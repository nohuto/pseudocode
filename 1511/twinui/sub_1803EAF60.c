/*
 * XREFs of sub_1803EAF60 @ 0x1803EAF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180133A00 @ 0x180133A00 (sub_180133A00.c)
 *     sub_1801DED7C @ 0x1801DED7C (sub_1801DED7C.c)
 */

__int64 __fastcall sub_1803EAF60(__int64 a1)
{
  __int64 v1; // rax
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
  v3 = (RTL_SRWLOCK *)v1;
  if ( v1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 172));
    sub_1801DED7C(v3, *(volatile signed __int32 **)(a1 + 24), 0);
  }
  return sub_180133A00((__int64 *)&v3);
}
