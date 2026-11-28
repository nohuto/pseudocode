/*
 * XREFs of Ipv4pProcessTimestampOption @ 0x1C0182260
 * Callers:
 *     Ipv4ProcessOptionsHelper @ 0x1C0181D5C (Ipv4ProcessOptionsHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppFindAddressOnInterface @ 0x1C015C4E0 (IppFindAddressOnInterface.c)
 */

char __fastcall Ipv4pProcessTimestampOption(__int64 a1, unsigned __int8 *a2, _BYTE *a3)
{
  unsigned int v3; // ebx
  _BYTE *v4; // rsi
  unsigned __int8 v5; // bp
  unsigned __int32 v10; // r14d
  unsigned __int8 v11; // bp
  unsigned __int8 *v12; // rdi
  __int64 AddressOnInterface; // rax
  PRTL_AVL_TABLE *v14; // rcx
  LARGE_INTEGER v16; // [rsp+20h] [rbp-68h] BYREF
  PRTL_AVL_TABLE *v17; // [rsp+28h] [rbp-60h] BYREF
  _TIME_FIELDS v18; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2[1];
  v4 = a2 + 2;
  v5 = a2[2];
  v16.QuadPart = MEMORY[0xFFFFF78000000014];
  RtlTimeToTimeFields(&v16, &v18);
  v10 = _byteswap_ulong(v18.Milliseconds + 1000 * (v18.Second + 60 * (v18.Minute + 60 * v18.Hour)));
  if ( v5 <= 4u )
    return 0;
  v11 = v5 - 1;
  if ( v11 < v3 )
  {
    v12 = &a2[v11];
    if ( (a2[3] & 0xF) != 0 )
    {
      if ( (a2[3] & 0xF) == 1 )
      {
        if ( v3 - v11 >= 8 )
        {
          if ( (int)IppGetNextAddress(
                      *(volatile signed __int32 **)(*(_QWORD *)(a1 + 216) + 8LL),
                      0LL,
                      (PRTL_AVL_TABLE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 600LL),
                      &v17) < 0 )
          {
            *(_DWORD *)v12 = 0;
          }
          else
          {
            v14 = v17;
            *(_DWORD *)v12 = v17[2]->BalancedRoot.Parent->Parent;
            IppDereferenceLocalAddress((__int64)v14);
          }
          *((_DWORD *)v12 + 1) = v10;
          *v4 += 8;
          goto LABEL_18;
        }
      }
      else
      {
        if ( (a2[3] & 0xF) != 3 )
          return 0;
        if ( v3 - v11 >= 8 )
        {
          AddressOnInterface = IppFindAddressOnInterface(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL), (char *)v12);
          if ( AddressOnInterface )
          {
            if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
            {
              *((_DWORD *)v12 + 1) = v10;
              *v4 += 8;
            }
            IppDereferenceLocalAddress(AddressOnInterface);
          }
          goto LABEL_18;
        }
      }
    }
    else if ( v3 - v11 >= 4 )
    {
      *(_DWORD *)v12 = v10;
      *v4 += 4;
LABEL_18:
      *a3 = 1;
      return 1;
    }
  }
  if ( (a2[3] & 0xF0u) < 0xF0 )
  {
    a2[3] = a2[3] & 0xF | ((a2[3] & 0xF0) + 16);
    goto LABEL_18;
  }
  return 0;
}
