/*
 * XREFs of WfpAleFindAndAcquireTcb @ 0x1C014B920
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B7CA8 (IppInspectReferenceLocalAddress.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0125144 (TcpInspectFindAndReferenceTcb.c)
 */

_LIST_ENTRY **__fastcall WfpAleFindAndAcquireTcb(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        _LIST_ENTRY **a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        _QWORD *a7)
{
  _LIST_ENTRY **v10; // rbx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v14 = a2;
  v13 = 0;
  v11 = 0LL;
  v12 = a3;
  IppInspectReferenceLocalAddress(a1 != 2 ? 0x29 : 0, 1, (__int64)&v11);
  if ( !v11 )
    return 0LL;
  v10 = TcpInspectFindAndReferenceTcb(a1, v11, a4, a5, a6);
  IppDereferenceLocalAddress(v11);
  if ( v10 )
    *a7 = v10[83];
  return v10;
}
