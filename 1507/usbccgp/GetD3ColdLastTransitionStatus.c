/*
 * XREFs of GetD3ColdLastTransitionStatus @ 0x1C00046E0
 * Callers:
 *     CompletionFdoDeviceSetPower @ 0x1C0002A00 (CompletionFdoDeviceSetPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetD3ColdLastTransitionStatus(__int64 a1)
{
  _DWORD *v2; // rdx
  __int64 result; // rax
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, int *))(a1 + 512))(*(_QWORD *)(a1 + 456), &v6);
  v2 = *(_DWORD **)(a1 + 128);
  result = 0LL;
  v4 = v6;
  *(_DWORD *)(a1 + 576) = v6;
  if ( *v2 )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * result + 8);
      result = (unsigned int)(result + 1);
      *(_DWORD *)(*(_QWORD *)(v5 + 64) + 120LL) = v4;
      if ( (unsigned int)result >= **(_DWORD **)(a1 + 128) )
        break;
      v4 = v6;
    }
  }
  return result;
}
