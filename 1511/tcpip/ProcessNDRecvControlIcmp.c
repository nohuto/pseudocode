/*
 * XREFs of ProcessNDRecvControlIcmp @ 0x1C00B430C
 * Callers:
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B398C (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B41D8 (WfpInspectReceiveControlShimV4.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0015D10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall ProcessNDRecvControlIcmp(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        struct _LOCK_STATE_EX *a7)
{
  int v8; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+70h] [rbp-18h] BYREF
  _DWORD v13[4]; // [rsp+78h] [rbp-10h] BYREF
  char v14; // [rsp+90h] [rbp+8h] BYREF

  v12 = 0LL;
  v13[0] = 0;
  v13[1] = 0;
  if ( a1 )
  {
    if ( a3 != 6 || (v8 = *(_DWORD *)(a1 + 32), (v8 & 0x10) != 0) )
    {
      WfpAleMatchStatefulEndpoint(a1, a2, a3, a4, a5, a7, a6, v13, 0, 0, 0, &v14, &v12);
      v10 = v12;
      if ( v12 )
      {
        if ( a2 == 2 )
        {
          v11 = *(_DWORD *)(v12 + 32);
          if ( (v11 & 0x100000) != 0 && (v11 & 0x200000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x400000u);
            v10 = v12;
          }
        }
        if ( (*(_DWORD *)(v10 + 32) & 0x100000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v10 + 36), 0x80u);
          v10 = v12;
        }
        WfpAleDecrementWaitRef(v10 + 104);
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
