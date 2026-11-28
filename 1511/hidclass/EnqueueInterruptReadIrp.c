/*
 * XREFs of EnqueueInterruptReadIrp @ 0x1C000ED44
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0003BF0 (HidpIrpMajorRead.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall EnqueueInterruptReadIrp(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      13,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  }
  _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)HidpCancelReadIrp);
  if ( *(_BYTE *)(a3 + 68) )
  {
    if ( _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
    {
      v6 = -1073741536;
      goto LABEL_11;
    }
    *(_QWORD *)(a3 + 176) = a3 + 168;
    *(_QWORD *)(a3 + 168) = a3 + 168;
  }
  else
  {
    a2 = (_QWORD *)v4[3];
    v7 = a3 + 168;
    *(_QWORD *)(a3 + 168) = v4 + 2;
    *(_QWORD *)(a3 + 176) = a2;
    if ( (_QWORD *)*a2 != v4 + 2 )
      __fastfail(3u);
    *a2 = v7;
    v4[3] = v7;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  v8 = *(_QWORD *)(a3 + 184);
  v6 = 259;
  *(_BYTE *)(v8 + 3) |= 1u;
LABEL_11:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      14,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  }
  return v6;
}
