/*
 * XREFs of sub_18013F450 @ 0x18013F450
 * Callers:
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_1800996C8 @ 0x1800996C8 (sub_1800996C8.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_1802758F0 @ 0x1802758F0 (sub_1802758F0.c)
 *     sub_1802759F0 @ 0x1802759F0 (sub_1802759F0.c)
 *     sub_180275AD0 @ 0x180275AD0 (sub_180275AD0.c)
 * Callees:
 *     sub_180096DE0 @ 0x180096DE0 (sub_180096DE0.c)
 *     sub_18011DF00 @ 0x18011DF00 (sub_18011DF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013F450(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180096DE0 )
    {
      return sub_180096DE0(v1);
    }
    else if ( v3 == sub_18011DF00 )
    {
      return sub_18011DF00(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
