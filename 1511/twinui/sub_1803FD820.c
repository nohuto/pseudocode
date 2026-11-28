/*
 * XREFs of sub_1803FD820 @ 0x1803FD820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FCA28 @ 0x1803FCA28 (sub_1803FCA28.c)
 */

char __fastcall sub_1803FD820(__int64 a1, __int64 a2)
{
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 792) > 1uLL )
  {
    v3 = *(__int64 **)(a1 + 128);
    if ( v3 )
    {
      v4 = *v3;
      v5 = sub_1800656E0(a1, (__int64)&v7, a2);
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64))(v4 + 224))(v3, v5) )
      {
        *(_BYTE *)(a1 + 816) = 1;
        sub_1803FCA28();
      }
    }
  }
  return 1;
}
