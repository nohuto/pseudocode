/*
 * XREFs of InetQueryAncillaryDataAf @ 0x1C0195AE4
 * Callers:
 *     UdpBeginMessageIndication @ 0x1C0038470 (UdpBeginMessageIndication.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C01958BC (InetAllocateAndQueryAncillaryDataAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int v5; // eax
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v7[0] = *(_QWORD *)(a1 + 40);
  v7[1] = a2;
  v7[2] = a3;
  v5 = *a5;
  v9 = a4;
  v8 = v5;
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 48LL))(v7);
  if ( (int)result >= 0 )
    *a5 = v8;
  return result;
}
