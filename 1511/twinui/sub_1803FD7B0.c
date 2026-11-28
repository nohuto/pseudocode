/*
 * XREFs of sub_1803FD7B0 @ 0x1803FD7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FC9B8 @ 0x1803FC9B8 (sub_1803FC9B8.c)
 */

void __fastcall sub_1803FD7B0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 816) )
  {
    v2 = *(__int64 **)(a1 + 128);
    if ( v2 )
    {
      v3 = *v2;
      v4 = sub_1800656E0(a1, (__int64)v5, a2);
      (*(void (__fastcall **)(__int64 *, __int64))(v3 + 224))(v2, v4);
      sub_1803FC9B8();
    }
  }
}
