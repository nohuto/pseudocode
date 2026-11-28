/*
 * XREFs of IPSecUninitOffloadParams @ 0x1C0225EE0
 * Callers:
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C0225F10 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C0226068 (IPSecUnplumbSa.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0086C0C (IPSecDeRefItomIf.c)
 */

__int64 __fastcall IPSecUninitOffloadParams(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    result = IPSecDeRefItomIf(a1, a1 + 16);
    *v1 = 0LL;
  }
  return result;
}
