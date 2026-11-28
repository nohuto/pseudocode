/*
 * XREFs of IppInspectInjectRawSend @ 0x1C015F500
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppInitializeSessionState @ 0x1C009BB38 (IppInitializeSessionState.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppUninitializeSessionState @ 0x1C0166D64 (IppUninitializeSessionState.c)
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  bool v10; // bl
  int *v11; // r14
  __int64 v12; // rcx
  volatile signed __int32 *CompartmentById; // rsi
  __int64 v14; // r8
  _BYTE *v16; // rax
  _QWORD v17[28]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[44]; // [rsp+110h] [rbp+10h] BYREF
  char v19; // [rsp+13Ch] [rbp+3Ch]

  memset(v17, 0, 0xD8uLL);
  v10 = 1;
  if ( a4 )
    v10 = (a4[44] & 1) == 0;
  v11 = &Ipv4Global;
  if ( a1 )
    v11 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v11, a2);
  if ( CompartmentById )
  {
    if ( v10 )
    {
      IppInitializeSessionState((__int64)v18);
      v19 |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v16 = v18;
    v17[0] = a5;
    if ( !v10 )
      v16 = a4;
    v17[21] = CompartmentById;
    v17[3] = v16;
    LOWORD(v17[6]) = -1;
    IppSendDatagramsCommon(v12, 32 * (a6 & 1), (__int64)v11, a3, (__int64)v17);
    if ( v10 )
      IppUninitializeSessionState(v18);
    return IppDereferenceCompartment((PVOID)CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL, v14);
  }
}
