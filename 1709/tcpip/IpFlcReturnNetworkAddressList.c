/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C000E740
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C000E9B4 (CarReleaseCacheAwareReference.c)
 *     IppGetNextAddress @ 0x1C000E9EC (IppGetNextAddress.c)
 *     IppGetAddressSet @ 0x1C001C688 (IppGetAddressSet.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // r12
  _WORD *v4; // rbx
  unsigned int *v5; // r15
  __int64 v6; // rdx
  __int64 AddressSet; // r13
  __int64 v8; // rcx
  __int16 v9; // ax
  unsigned int v10; // ecx
  __int64 v11; // rdi
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  unsigned int v14; // esi
  unsigned __int64 v15; // rax
  signed int v16; // ecx
  unsigned int v17; // eax
  _WORD *PoolWithTag; // rax
  int NextAddress; // eax
  unsigned int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rdi
  int v23; // edi
  __int16 v25; // [rsp+20h] [rbp-88h]
  unsigned __int16 v26; // [rsp+22h] [rbp-86h]
  unsigned int v27; // [rsp+24h] [rbp-84h]
  __int64 v28; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v29; // [rsp+30h] [rbp-78h]
  unsigned int *v30; // [rsp+38h] [rbp-70h]
  __int64 v31; // [rsp+40h] [rbp-68h]
  _QWORD *v32; // [rsp+48h] [rbp-60h]
  _BYTE v33[16]; // [rsp+50h] [rbp-58h] BYREF

  v3 = *a1;
  v4 = 0LL;
  v28 = 0LL;
  v5 = a3;
  v32 = a2;
  v6 = *((unsigned int *)a1 + 2);
  v30 = a3;
  AddressSet = IppGetAddressSet(v3, v6);
  v8 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v9 = *(_WORD *)(v8 + 28);
  v25 = v9;
  v26 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  v10 = 20;
  if ( v9 != 2 )
    v10 = 32;
  v11 = v10;
  v31 = v10;
  v29 = v10;
  while ( 1 )
  {
    v12 = 0;
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x614E4C4Eu);
      v4 = 0LL;
    }
    v13 = *(_DWORD *)(AddressSet + 16);
    v14 = -1;
    v15 = v11 * v13;
    if ( v15 <= 0xFFFFFFFF )
      v14 = v11 * v13;
    v27 = v14;
    v16 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v15 <= 0xFFFFFFFF )
    {
      v17 = v14 + 6;
      v14 = -1;
      if ( v17 >= 6 )
        v14 = v17;
      v16 = v17 < 6 ? 0xC0000095 : 0;
      v27 = v14;
    }
    if ( v16 < 0 )
      break;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x614E4C4Eu);
    v4 = PoolWithTag;
    if ( !PoolWithTag )
    {
      NextAddress = -1073741670;
      goto LABEL_28;
    }
    memset(PoolWithTag, 0, v14);
    v4[2] = (v25 != 2) + 2;
    NextAddress = IppGetNextAddress(v3, 0LL, AddressSet, &v28);
    if ( !NextAddress )
    {
      v20 = v29;
      do
      {
        if ( v12 >= v13 )
          break;
        v21 = v20 * v12;
        v22 = v28;
        if ( v25 == 2 )
        {
          *(_DWORD *)((char *)v4 + v21 + 6) = 131088;
          *(_DWORD *)((char *)v4 + v21 + 14) = ***(_DWORD ***)(v22 + 16);
        }
        else
        {
          *(_DWORD *)((char *)v4 + v21 + 6) = 196636;
          *(_OWORD *)((char *)v4 + v21 + 18) = *(_OWORD *)**(_QWORD **)(v22 + 16);
          *(_DWORD *)((char *)v4 + v21 + 34) = *(_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL);
        }
        memmove(v33, **(const void ***)(v22 + 16), v26);
        if ( *(_DWORD *)(v22 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v22);
        }
        else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v22 + 32)) )
        {
          IppCleanupLocalAddress(v22);
        }
        ++*(_DWORD *)v4;
        NextAddress = IppGetNextAddress(v3, v33, AddressSet, &v28);
        ++v12;
      }
      while ( !NextAddress );
      v14 = v27;
      v5 = v30;
    }
    if ( v12 == v13 && NextAddress >= 0 )
      NextAddress = 261;
    v11 = v31;
    if ( NextAddress != 261 )
      goto LABEL_28;
  }
  NextAddress = -1073741675;
LABEL_28:
  v23 = 0;
  if ( NextAddress != -2147483622 )
    v23 = NextAddress;
  if ( v23 < 0 )
  {
    if ( !v4 )
      goto LABEL_35;
    ExFreePoolWithTag(v4, 0x614E4C4Eu);
    v4 = 0LL;
  }
  if ( !v4 )
  {
LABEL_35:
    *v5 = 0;
    goto LABEL_33;
  }
  *v5 = v14;
LABEL_33:
  *v32 = v4;
  return (unsigned int)v23;
}
