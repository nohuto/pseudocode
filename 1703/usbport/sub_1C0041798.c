/*
 * XREFs of sub_1C0041798 @ 0x1C0041798
 * Callers:
 *     sub_1C00425E0 @ 0x1C00425E0 (sub_1C00425E0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C0041798(_DEVICE_OBJECT *Context)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  NTSTATUS v4; // eax
  unsigned int v5; // ecx

  sub_1C0014520(*((_QWORD *)Context + 8), **((_DWORD **)Context + 8), 0x4F444648u);
  v2 = *((_QWORD *)Context + 8);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_DWORD *)v3 = 724595826;
  }
  v4 = PoRequestPowerIrp(Context, 2u, (POWER_STATE)1, (PREQUEST_POWER_COMPLETE)sub_1C0041600, Context, 0LL);
  v5 = 2009;
  if ( v4 < 0 )
    return 2005;
  return v5;
}
