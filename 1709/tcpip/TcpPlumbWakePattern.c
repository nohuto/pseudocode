/*
 * XREFs of TcpPlumbWakePattern @ 0x1C01255D0
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C000F5E4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 */

__int64 __fastcall TcpPlumbWakePattern(
        _QWORD *Arg0,
        unsigned __int8 a2,
        unsigned int *a3,
        const void *a4,
        size_t Size,
        __int64 a6,
        char a7)
{
  __int64 v10; // r13
  bool v11; // zf
  _DWORD **v12; // rdx
  _DWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rcx
  __int16 v21; // dx
  __int64 v22; // rcx
  signed int Arg3; // ebx
  unsigned int Arg2; // [rsp+28h] [rbp-D8h]
  GUID Activity; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v28[14]; // [rsp+60h] [rbp-A0h] BYREF

  LOWORD(v28[0]) = 0;
  memset((char *)v28 + 4, 0, 0xD4uLL);
  v10 = Arg0[2];
  memmove((char *)&v28[4] + 6, a4, (unsigned int)Size);
  WORD3(v28[12]) = 48;
  BYTE12(v28[12]) = a7;
  WORD2(v28[4]) = Size;
  v11 = (*(_BYTE *)(a6 + 32) & 4) == 0;
  DWORD2(v28[12]) = a2 != 0 ? 1 : 4;
  if ( !v11 )
  {
    v16 = *(_QWORD *)(a6 + 104);
    v17 = *(_OWORD *)(a6 + 64);
    v28[0] = *(_OWORD *)(a6 + 48);
    v18 = *(_OWORD *)(a6 + 80);
    v28[1] = v17;
    v19 = *(_OWORD *)(a6 + 96);
    v28[2] = v18;
    v28[3] = v19;
    v20 = *(_QWORD *)(v16 + 24);
    v21 = *(_WORD *)(*(_QWORD *)(a6 + 96) + 24LL);
    if ( v21 == 2 )
    {
      if ( (*(_DWORD *)(v20 + 308) & 1) != 0 )
      {
        v22 = *(_QWORD *)(v20 + 80);
LABEL_13:
        NetioNcmNotifyRedirectOnInterface(v22);
        v15 = *(_QWORD *)(a6 + 104);
        v14 = *(_QWORD *)(a6 + 96);
        goto LABEL_14;
      }
    }
    else if ( v21 == 23 && (*(_DWORD *)(v20 + 308) & 2) != 0 )
    {
      v22 = *(_QWORD *)(v20 + 136);
      goto LABEL_13;
    }
    v22 = 0LL;
    goto LABEL_13;
  }
  v12 = (_DWORD **)Arg0[3];
  LOWORD(v28[0]) = *(_WORD *)(v10 + 24);
  DWORD1(v28[2]) = *((_DWORD *)Arg0 + 28);
  v13 = (_DWORD *)**((_QWORD **)*v12 + 2);
  if ( *(_WORD *)(v10 + 24) == 2 )
  {
    DWORD1(v28[0]) = *v13;
    DWORD1(v28[1]) = *v12[2];
  }
  else
  {
    *(_OWORD *)((char *)v28 + 4) = *(_OWORD *)v13;
    *(_OWORD *)((char *)&v28[1] + 4) = *(_OWORD *)v12[2];
  }
  v14 = v10;
  v15 = *((_QWORD *)*v12 + 1);
LABEL_14:
  Arg3 = InetSetInterfacePropertyAf(v14, v15, 0, 16, 0, (__int64)v28, 216);
  if ( Arg3 >= 0 )
    *a3 = v28[13];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
  {
    *(_QWORD *)Activity.Data4 = 0LL;
    Arg2 = *a3;
    *(_QWORD *)&Activity.Data1 = Arg0;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_PLUMB_WAKE_PATTERN,
      &Activity,
      Arg0,
      a2,
      Arg2,
      Arg3);
  }
  return (unsigned int)Arg3;
}
