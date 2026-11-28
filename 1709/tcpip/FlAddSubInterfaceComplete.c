/*
 * XREFs of FlAddSubInterfaceComplete @ 0x1C01A32B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

LONG __fastcall FlAddSubInterfaceComplete(_DWORD *a1)
{
  struct _KEVENT *v2; // rdi

  v2 = *(struct _KEVENT **)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
      *(_DWORD *)(*(_QWORD *)a1 + 56LL));
  }
  v2[6].Header.LockNV = a1[4];
  return KeSetEvent(v2 + 5, 0, 0);
}
