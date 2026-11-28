/*
 * XREFs of ProcessNDRecvControlIcmp @ 0x1C00BD8F4
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C0029D04 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00BD7C4 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall ProcessNDRecvControlIcmp(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8)
{
  int v9; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+70h] [rbp-18h] BYREF
  _DWORD v14[4]; // [rsp+78h] [rbp-10h] BYREF
  char v15; // [rsp+90h] [rbp+8h] BYREF

  v13 = 0LL;
  v14[0] = 0;
  v14[1] = 0;
  if ( a1 )
  {
    if ( a3 != 6 || (v9 = *(_DWORD *)(a1 + 32), (v9 & 0x10) != 0) )
    {
      WfpAleMatchStatefulEndpoint(a1, a2, a3, a4, a5, a7, a6, a8, (__int64)v14, 0, 0, 0, &v15, &v13);
      v11 = v13;
      if ( v13 )
      {
        if ( a2 == 2 )
        {
          v12 = *(_DWORD *)(v13 + 32);
          if ( (v12 & 0x100000) != 0 && (v12 & 0x200000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v13 + 32), 0x400000u);
            v11 = v13;
          }
        }
        if ( (*(_DWORD *)(v11 + 32) & 0x100000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v11 + 36), 0x80u);
          v11 = v13;
        }
        WfpAleDecrementWaitRef(v11 + 104);
      }
    }
    else
    {
      if ( a2 == 2 && (v9 & 0x100000) != 0 && (v9 & 0x200000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x400000u);
      if ( (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
    }
  }
  return 0LL;
}
