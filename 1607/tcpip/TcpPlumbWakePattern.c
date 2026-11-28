/*
 * XREFs of TcpPlumbWakePattern @ 0x1C011FA20
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0091424 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pqqq @ 0x1C011C720 (Template_pqqq.c)
 */

__int64 __fastcall TcpPlumbWakePattern(
        __int64 a1,
        unsigned __int8 a2,
        _DWORD *a3,
        const void *a4,
        unsigned int Size,
        __int64 a6,
        char a7)
{
  __int64 v10; // r13
  char v11; // di
  _DWORD **v12; // rdx
  _DWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int16 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  GUID v30; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v31[14]; // [rsp+60h] [rbp-A0h] BYREF

  LOWORD(v31[0]) = 0;
  memset((char *)v31 + 4, 0, 0xD4uLL);
  v10 = *(_QWORD *)(a1 + 16);
  v11 = *(_BYTE *)(a6 + 32) >> 2;
  memmove((char *)&v31[4] + 6, a4, Size);
  WORD3(v31[12]) = 48;
  BYTE12(v31[12]) = a7;
  WORD2(v31[4]) = Size;
  DWORD2(v31[12]) = a2 != 0 ? 1 : 4;
  if ( (v11 & 1) != 0 )
  {
    v16 = *(_QWORD *)(a6 + 96);
    v17 = *(_OWORD *)(a6 + 64);
    v18 = *(_QWORD *)(a6 + 104);
    v31[0] = *(_OWORD *)(a6 + 48);
    v19 = *(_OWORD *)(a6 + 80);
    v31[1] = v17;
    v20 = *(_OWORD *)(a6 + 96);
    v31[2] = v19;
    v31[3] = v20;
    v21 = *(_WORD *)(v16 + 24);
    v22 = *(_QWORD *)(v18 + 24);
    if ( v21 == 2 && (*(_DWORD *)(v22 + 320) & 1) != 0 )
    {
      v23 = *(_QWORD *)(v22 + 80);
    }
    else if ( v21 == 23 && (*(_DWORD *)(v22 + 320) & 2) != 0 )
    {
      v23 = *(_QWORD *)(v22 + 136);
    }
    else
    {
      v23 = 0LL;
    }
    NetioNcmNotifyRedirectOnInterface(v23);
    v15 = *(_QWORD *)(a6 + 104);
    v14 = *(_QWORD *)(a6 + 96);
  }
  else
  {
    v12 = *(_DWORD ***)(a1 + 24);
    LOWORD(v31[0]) = *(_WORD *)(v10 + 24);
    DWORD1(v31[2]) = *(_DWORD *)(a1 + 112);
    v13 = (_DWORD *)**((_QWORD **)*v12 + 2);
    if ( *(_WORD *)(v10 + 24) == 2 )
    {
      DWORD1(v31[0]) = *v13;
      DWORD1(v31[1]) = *v12[2];
    }
    else
    {
      *(_OWORD *)((char *)v31 + 4) = *(_OWORD *)v13;
      *(_OWORD *)((char *)&v31[1] + 4) = *(_OWORD *)v12[2];
    }
    v14 = v10;
    v15 = *((_QWORD *)*v12 + 1);
  }
  v24 = InetSetInterfacePropertyAf(v14, v15, 0, 16, 0, (__int64)v31, 216);
  if ( v24 >= 0 )
    *a3 = v31[13];
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
  {
    *(_QWORD *)v30.Data4 = 0LL;
    LODWORD(v28) = v24;
    LODWORD(v27) = *a3;
    LODWORD(v26) = a2;
    *(_QWORD *)&v30.Data1 = a1;
    Template_pqqq(a2, &TCP_PLUMB_WAKE_PATTERN, &v30, a1, v26, v27, v28);
  }
  return (unsigned int)v24;
}
