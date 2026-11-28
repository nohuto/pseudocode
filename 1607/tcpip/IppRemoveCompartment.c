/*
 * XREFs of IppRemoveCompartment @ 0x1C0168864
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 *     IppCleanupCompartmentManager @ 0x1C01686C0 (IppCleanupCompartmentManager.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 */

__int64 __fastcall IppRemoveCompartment(_QWORD *Context)
{
  __int64 v2; // rcx
  _QWORD **v3; // r8
  PVOID *v4; // rdx

  v2 = Context[5];
  v3 = (_QWORD **)Context[6];
  v4 = (PVOID *)Context[7];
  if ( v3[1] != Context + 6 || *v4 != Context + 6 )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  --*(_DWORD *)(v2 + 17704);
  *((_BYTE *)Context + 64) |= 1u;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_c3c6c29cdebb3c95eb961fa5d91a3149_Traceguids,
      *(_QWORD *)(Context[5] + 8LL),
      *(_DWORD *)Context);
  }
  return IppDereferenceCompartment(Context);
}
