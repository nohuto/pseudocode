/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C00A2CA0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAddressSet @ 0x1C0060B40 (IppGetAddressSet.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  int v3; // edx
  unsigned int *v4; // r12
  _WORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  __int64 AddressSet; // r13
  __int64 v10; // rcx
  __int16 v11; // r15
  int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // rbx
  unsigned int v15; // r14d
  unsigned int v16; // ebp
  unsigned __int64 v17; // rax
  unsigned int v18; // esi
  _WORD *PoolWithTag; // rax
  __int64 v20; // rcx
  int NextAddress; // eax
  int v22; // ebx
  unsigned int v23; // r15d
  __int64 v24; // rsi
  __int64 v25; // rbx
  int v26; // eax
  __int16 v28; // [rsp+20h] [rbp-98h]
  __int64 v29; // [rsp+28h] [rbp-90h] BYREF
  unsigned int v30; // [rsp+30h] [rbp-88h]
  unsigned int v31; // [rsp+34h] [rbp-84h]
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v33; // [rsp+40h] [rbp-78h]
  __int64 v34; // [rsp+48h] [rbp-70h]
  _QWORD *v35; // [rsp+50h] [rbp-68h]
  unsigned int *v36; // [rsp+58h] [rbp-60h]
  _BYTE v37[16]; // [rsp+60h] [rbp-58h] BYREF

  v35 = a2;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = a3;
  v36 = a3;
  v5 = 0LL;
  v6 = *(_QWORD *)a1;
  v29 = 0LL;
  v33 = v6;
  AddressSet = IppGetAddressSet(v6, v3);
  v10 = *(_QWORD *)(*(_QWORD *)v7 + 120LL);
  v11 = *(_WORD *)(v10 + 28);
  v28 = v11;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  v13 = v8 + 28;
  LODWORD(Size) = v12;
  if ( v11 == (_WORD)v8 + 2 )
    v13 = v8 + 16;
  v14 = v13 + 4;
  v34 = v14;
  v31 = v13 + 4;
  while ( 1 )
  {
    v15 = v8;
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0x614E4C4Eu);
      v8 = 0;
      v5 = 0LL;
    }
    v16 = *(_DWORD *)(AddressSet + 16);
    v17 = v14 * v16;
    if ( v17 > 0xFFFFFFFF || (v18 = v17 + 6, v30 = v17 + 6, (unsigned int)v17 >= 0xFFFFFFFA) )
    {
      v18 = -1;
      v22 = -1073741675;
      goto LABEL_31;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x614E4C4Eu);
    v8 = 0;
    v5 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    memset(PoolWithTag, 0, v18);
    v20 = v33;
    v5[2] = (v11 != 2) + 2;
    NextAddress = IppGetNextAddress(v20, 0LL, AddressSet, &v29);
    v8 = 0;
    v22 = NextAddress;
    if ( !NextAddress )
    {
      v23 = 0;
      v24 = v33;
      do
      {
        if ( v15 >= v16 )
          break;
        v25 = v29;
        if ( v28 == 2 )
        {
          *(_DWORD *)((char *)v5 + v23 + 6) = 131088;
          *(_DWORD *)((char *)v5 + v23 + 14) = ***(_DWORD ***)(v25 + 16);
        }
        else
        {
          *(_DWORD *)((char *)v5 + v23 + 6) = 196636;
          *(_OWORD *)((char *)v5 + v23 + 18) = *(_OWORD *)**(_QWORD **)(v25 + 16);
          *(_DWORD *)((char *)v5 + v23 + 34) = *(_DWORD *)(*(_QWORD *)(v25 + 16) + 8LL);
        }
        memmove(v37, **(const void ***)(v25 + 16), (unsigned int)Size);
        IppDereferenceLocalAddress(v25);
        ++*(_DWORD *)v5;
        v26 = IppGetNextAddress(v24, v37, AddressSet, &v29);
        v23 += v31;
        v8 = 0;
        ++v15;
        v22 = v26;
      }
      while ( !v26 );
      v18 = v30;
      v4 = v36;
      v11 = v28;
    }
    if ( v15 == v16 && v22 >= 0 )
      v22 = 261;
    if ( v22 != 261 )
      goto LABEL_20;
    v14 = v34;
  }
  v22 = -1073741670;
LABEL_20:
  if ( v22 == -2147483622 )
    v22 = 0;
  if ( v22 >= 0 )
    goto LABEL_23;
LABEL_31:
  if ( !v5 )
    goto LABEL_28;
  ExFreePoolWithTag(v5, 0x614E4C4Eu);
  v8 = 0;
  v5 = 0LL;
LABEL_23:
  if ( v5 )
  {
    *v4 = v18;
    goto LABEL_25;
  }
LABEL_28:
  *v4 = v8;
LABEL_25:
  *v35 = v5;
  return (unsigned int)v22;
}
