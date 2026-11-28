/*
 * XREFs of IppRemoveCompartment @ 0x1C016D7C8
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppCleanupCompartmentManager @ 0x1C016D5E0 (IppCleanupCompartmentManager.c)
 * Callees:
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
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
  --*(_DWORD *)(v2 + 17728);
  *((_BYTE *)Context + 64) |= 1u;
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_qqqq(
      *(unsigned __int16 *)(Context[5] + 28LL),
      &IP_COMPARTMENT_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(Context[5] + 28LL),
      0,
      0);
  return IppDereferenceCompartment(Context);
}
