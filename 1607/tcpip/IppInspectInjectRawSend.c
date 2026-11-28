/*
 * XREFs of IppInspectInjectRawSend @ 0x1C015BA70
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppInitializeSessionState @ 0x1C009A1B4 (IppInitializeSessionState.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppUninitializeSessionState @ 0x1C015E500 (IppUninitializeSessionState.c)
 */

__int64 __fastcall IppInspectInjectRawSend(int a1, unsigned int a2, __int64 a3, _BYTE *a4, __int64 a5, char a6)
{
  bool v10; // bl
  int *v11; // r14
  __int64 v12; // rcx
  void *CompartmentById; // rsi
  _BYTE *v15; // rax
  _QWORD v16[26]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[44]; // [rsp+100h] [rbp+0h] BYREF
  char v18; // [rsp+12Ch] [rbp+2Ch]

  memset(v16, 0, sizeof(v16));
  v10 = 1;
  if ( a4 )
    v10 = (a4[44] & 1) == 0;
  v11 = &Ipv4Global;
  if ( a1 )
    v11 = &Ipv6Global;
  CompartmentById = (void *)IppFindCompartmentById((__int64)v11, a2);
  if ( CompartmentById )
  {
    if ( v10 )
    {
      IppInitializeSessionState((__int64)v17);
      v18 |= 1u;
    }
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    v15 = v17;
    v16[0] = a5;
    if ( !v10 )
      v15 = a4;
    v16[20] = CompartmentById;
    v16[3] = v15;
    LOWORD(v16[6]) = -1;
    IppSendDatagramsCommon(v12, 32 * (a6 & 1), (__int64)v11, a3, (__int64)v16);
    if ( v10 )
      IppUninitializeSessionState(v17);
    return IppDereferenceCompartment(CompartmentById);
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a5, 0LL);
  }
}
