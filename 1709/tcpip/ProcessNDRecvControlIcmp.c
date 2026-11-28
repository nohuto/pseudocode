/*
 * XREFs of ProcessNDRecvControlIcmp @ 0x1C0143C90
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C0069DAC (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00AB1D0 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F960 (WfpAleMatchStatefulEndpoint.c)
 */

__int64 __fastcall ProcessNDRecvControlIcmp(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 a7)
{
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v12; // [rsp+70h] [rbp-18h] BYREF
  __int64 v13; // [rsp+78h] [rbp-10h] BYREF
  char v14; // [rsp+90h] [rbp+8h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  if ( a1 )
  {
    if ( a3 != 6 || (v8 = *(_DWORD *)(a1 + 32), (v8 & 0x10) != 0) )
    {
      WfpAleMatchStatefulEndpoint(a1, a2, a3, a4, a5, a7, a6, (__int64)&v13, 0, 0, 0, &v14, &v12);
      v9 = v12;
      if ( v12 )
      {
        if ( a2 == 2 )
        {
          v10 = *(_DWORD *)(v12 + 32);
          if ( (v10 & 0x100000) != 0 && (v10 & 0x200000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x400000u);
            v9 = v12;
          }
        }
        if ( (*(_DWORD *)(v9 + 32) & 0x100000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v9 + 36), 0x80u);
          v9 = v12;
        }
        WfpAleDecrementWaitRef(v9 + 104);
      }
    }
    else
    {
      if ( a2 == 2 && (v8 & 0x100000) != 0 && (v8 & 0x200000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x400000u);
      if ( (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
    }
  }
  return 0LL;
}
