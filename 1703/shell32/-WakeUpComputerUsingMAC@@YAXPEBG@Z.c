/*
 * XREFs of ?WakeUpComputerUsingMAC@@YAXPEBG@Z @ 0x180320358
 * Callers:
 *     ?WakeUpUsingMacAddresses@@YAXPEBG@Z @ 0x180320508 (-WakeUpUsingMacAddresses@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall WakeUpComputerUsingMAC(const unsigned __int16 *a1)
{
  unsigned __int64 v2; // rax
  unsigned int v3; // edi
  char *v4; // rsi
  char *v5; // rdi
  int *v6; // rsi
  __int64 v7; // rcx
  SOCKET v8; // rax
  SOCKET v9; // rdi
  SOCKET v10; // rdi
  wchar_t *EndPtr; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h]
  sockaddr to; // [rsp+60h] [rbp-A0h] BYREF
  char optval[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v16; // [rsp+E4h] [rbp-1Ch]
  char buf[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v18; // [rsp+F4h] [rbp-Ch]
  int v19; // [rsp+F6h] [rbp-Ah] BYREF
  __int16 v20; // [rsp+FAh] [rbp-6h]
  char v21; // [rsp+FCh] [rbp-4h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( v2 >= 0x11 )
  {
    v3 = 0;
    v4 = optval;
    do
      *v4++ = wcstoul(&a1[3 * v3++], &EndPtr, 16);
    while ( v3 < 6 );
    v5 = &v21;
    v19 = *(_DWORD *)optval;
    v6 = &v19;
    v7 = 45LL;
    v20 = v16;
    *(_DWORD *)buf = -1;
    v18 = -1;
    while ( v7 )
    {
      *(_WORD *)v5 = *(_WORD *)v6;
      v6 = (int *)((char *)v6 + 2);
      v5 += 2;
      --v7;
    }
    v8 = socket(2, 2, 17);
    v9 = v8;
    if ( v8 != -1LL )
    {
      *(_DWORD *)optval = 1;
      if ( !setsockopt(v8, 0xFFFF, 32, optval, 4) )
      {
        *(_DWORD *)&to.sa_data[2] = -1;
        *(_DWORD *)&to.sa_family = -1673527294;
        sendto(v9, buf, 102, 0, &to, 128);
      }
      closesocket(v9);
    }
    v10 = socket(23, 2, 17);
    if ( v10 != -1LL )
    {
      *(_DWORD *)v12 = -1673527273;
      *(_DWORD *)&v12[4] = 0;
      v13 = 0;
      *(IN6_ADDR *)&v12[8] = in6addr_allnodesonlink;
      sendto(v10, buf, 102, 0, (const struct sockaddr *)v12, 28);
      closesocket(v10);
    }
  }
}
