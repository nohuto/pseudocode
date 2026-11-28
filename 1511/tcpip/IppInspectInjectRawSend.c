/*
 * XREFs of IppInspectInjectRawSend @ 0x1C0151AA0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppInitializeSessionState @ 0x1C00A36D4 (IppInitializeSessionState.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppUninitializeSessionState @ 0x1C0154618 (IppUninitializeSessionState.c)
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, unsigned int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  bool v8; // bl
  int *v9; // r14
  __int64 v10; // rcx
  volatile signed __int32 *CompartmentById; // rsi
  _BYTE *v13; // rax
  _QWORD v14[26]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[44]; // [rsp+100h] [rbp+0h] BYREF
  char v16; // [rsp+12Ch] [rbp+2Ch]

  memset(v14, 0, sizeof(v14));
  v8 = 1;
  if ( a4 )
    v8 = (a4[44] & 1) == 0;
  v9 = &Ipv4Global;
  if ( a1 )
    v9 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v9, a2);
  if ( CompartmentById )
  {
    if ( v8 )
    {
      IppInitializeSessionState((__int64)v15);
      v16 |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v13 = v15;
    v14[0] = a5;
    if ( !v8 )
      v13 = a4;
    v14[20] = CompartmentById;
    v14[3] = v13;
    LOWORD(v14[6]) = -1;
    IppSendDatagramsCommon(v10, 32 * (a6 & 1), (__int64)v9, a3, (__int64)v14);
    if ( v8 )
      IppUninitializeSessionState(v15);
    return IppDereferenceCompartment((__int64)CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL);
  }
}
