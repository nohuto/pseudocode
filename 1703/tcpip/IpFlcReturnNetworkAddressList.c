/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C0087230
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppGetAddressSet @ 0x1C0089A20 (IppGetAddressSet.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int *v3; // r15
  __int64 v4; // rdx
  _WORD *v5; // rbx
  __int64 v6; // r8
  __int64 AddressSet; // r13
  __int64 v8; // rcx
  __int16 v9; // r12
  unsigned __int16 v10; // ax
  int v11; // ecx
  __int64 v12; // rdi
  unsigned int v13; // ebp
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned __int64 v16; // rax
  unsigned int v17; // eax
  _WORD *PoolWithTag; // rax
  __int64 v19; // rcx
  int NextAddress; // eax
  __int64 v21; // r15
  int v22; // esi
  __int64 v23; // r8
  __int64 v24; // rdi
  int v25; // edi
  unsigned __int16 v27; // [rsp+20h] [rbp-98h]
  __int64 v28; // [rsp+28h] [rbp-90h] BYREF
  int v29; // [rsp+30h] [rbp-88h]
  unsigned int v30; // [rsp+34h] [rbp-84h]
  __int64 v31; // [rsp+38h] [rbp-80h]
  unsigned int *v32; // [rsp+48h] [rbp-70h]
  __int64 v33; // [rsp+50h] [rbp-68h]
  _QWORD *v34; // [rsp+58h] [rbp-60h]
  _BYTE v35[16]; // [rsp+60h] [rbp-58h] BYREF

  v34 = a2;
  v3 = a3;
  v4 = *((unsigned int *)a1 + 2);
  v5 = 0LL;
  v28 = 0LL;
  v32 = a3;
  v31 = *a1;
  AddressSet = IppGetAddressSet(v31, v4);
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = *(_WORD *)(v8 + 28);
  v10 = *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL);
  v11 = 28;
  v27 = v10;
  if ( v9 == 2 )
    v11 = 16;
  v12 = (unsigned int)(v11 + 4);
  v33 = v12;
  v29 = v11 + 4;
  while ( 1 )
  {
    v13 = 0;
    v14 = -1;
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0x614E4C4Eu);
      v5 = 0LL;
    }
    v15 = *(_DWORD *)(AddressSet + 16);
    v16 = v12 * v15;
    if ( v16 > 0xFFFFFFFF )
      break;
    v17 = v16 + 6;
    if ( v17 >= 6 )
      v14 = v17;
    v30 = v14;
    if ( v17 < 6 )
      break;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x614E4C4Eu);
    v5 = PoolWithTag;
    if ( !PoolWithTag )
    {
      NextAddress = -1073741670;
      goto LABEL_22;
    }
    memset(PoolWithTag, 0, v14);
    v19 = v31;
    v5[2] = (v9 != 2) + 2;
    NextAddress = IppGetNextAddress(v19, 0LL, AddressSet, &v28);
    if ( !NextAddress )
    {
      v21 = v31;
      v22 = v29;
      do
      {
        if ( v13 >= v15 )
          break;
        v23 = v22 * v13;
        v24 = v28;
        if ( v9 == 2 )
        {
          *(_DWORD *)((char *)v5 + v23 + 6) = 131088;
          *(_DWORD *)((char *)v5 + v23 + 14) = ***(_DWORD ***)(v24 + 16);
        }
        else
        {
          *(_DWORD *)((char *)v5 + v23 + 6) = 196636;
          *(_OWORD *)((char *)v5 + v23 + 18) = *(_OWORD *)**(_QWORD **)(v24 + 16);
          *(_DWORD *)((char *)v5 + v23 + 34) = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL);
        }
        memmove(v35, **(const void ***)(v24 + 16), v27);
        IppDereferenceLocalAddress(v24);
        ++*(_DWORD *)v5;
        NextAddress = IppGetNextAddress(v21, v35, AddressSet, &v28);
        ++v13;
      }
      while ( !NextAddress );
      v14 = v30;
      v3 = v32;
    }
    if ( v13 == v15 && NextAddress >= 0 )
      NextAddress = 261;
    if ( NextAddress != 261 )
      goto LABEL_22;
    v12 = v33;
  }
  NextAddress = -1073741675;
LABEL_22:
  v25 = 0;
  if ( NextAddress != -2147483622 )
    v25 = NextAddress;
  if ( v25 < 0 )
  {
    if ( !v5 )
      goto LABEL_30;
    ExFreePoolWithTag(v5, 0x614E4C4Eu);
    v5 = 0LL;
  }
  if ( !v5 )
  {
LABEL_30:
    *v3 = 0;
    goto LABEL_27;
  }
  *v3 = v14;
LABEL_27:
  *v34 = v5;
  return (unsigned int)v25;
}
