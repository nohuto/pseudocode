/*
 * XREFs of IppConfigureIscsiAddress @ 0x1C01692C4
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C0091468 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiAddress @ 0x1C018401C (Ipv4pConfigureIscsiAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x1C0091D04 (IppSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0092104 (IppFindAddressOnInterfaceEx.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppConfigureIscsiAddress(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ecx
  int v10; // eax
  __int64 result; // rax
  __int64 AddressOnInterface; // rax
  _QWORD v13[8]; // [rsp+20h] [rbp-29h] BYREF
  _DWORD v14[4]; // [rsp+60h] [rbp+17h] BYREF
  char v15; // [rsp+70h] [rbp+27h]
  char v16; // [rsp+71h] [rbp+28h]
  int v17; // [rsp+74h] [rbp+2Bh]
  __int16 v18; // [rsp+78h] [rbp+2Fh]

  memset(&v13[1], 0, 0x38uLL);
  v6 = *a1;
  v13[2] = a2;
  LODWORD(v13[5]) = 28;
  v7 = *(_QWORD *)(v6 + 40);
  v13[0] = *(_QWORD *)(v7 + 17440);
  v8 = *(_QWORD *)(v7 + 16);
  v9 = 24;
  if ( *(_WORD *)(v8 + 4) == 2 )
    v9 = 16;
  v15 = *(_BYTE *)(a3 + 22);
  v10 = *(unsigned __int8 *)(a3 + 23);
  v18 = -1;
  LODWORD(v13[3]) = v9;
  v14[2] = v10;
  v14[3] = v10;
  v17 = -1;
  v14[0] = -1;
  v14[1] = -1;
  LODWORD(v13[6]) = 2;
  v16 = -1;
  v13[4] = v14;
  result = IppSetAllLocalAddressParameters((__int64)v13, 1u);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -1073741270 )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)a1, (char *)(a2 + 8));
    if ( AddressOnInterface )
    {
      *(_WORD *)(AddressOnInterface + 56) |= 0x40u;
      IppDereferenceLocalAddress(AddressOnInterface);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
