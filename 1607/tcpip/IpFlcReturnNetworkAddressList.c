/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C00A34E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppGetAddressSet @ 0x1C00A6D50 (IppGetAddressSet.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // rdx
  unsigned int *v4; // r12
  _WORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  __int64 AddressSet; // r13
  __int64 v10; // rcx
  __int16 v11; // r15
  unsigned int v12; // eax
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
  unsigned int Size; // [rsp+30h] [rbp-88h]
  unsigned int Size_4; // [rsp+34h] [rbp-84h]
  unsigned int v32; // [rsp+38h] [rbp-80h]
  __int64 v33; // [rsp+40h] [rbp-78h]
  unsigned int *v34; // [rsp+48h] [rbp-70h]
  __int64 v35; // [rsp+50h] [rbp-68h]
  _QWORD *v36; // [rsp+58h] [rbp-60h]
  _BYTE v37[16]; // [rsp+60h] [rbp-58h] BYREF

  v36 = a2;
  v3 = *((unsigned int *)a1 + 2);
  v4 = a3;
  v34 = a3;
  v5 = 0LL;
  v6 = *a1;
  v29 = 0LL;
  v33 = v6;
  AddressSet = IppGetAddressSet(v6, v3);
  v10 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  v11 = *(_WORD *)(v10 + 28);
  v28 = v11;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  v13 = v8 + 28;
  Size = v12;
  if ( v11 == (_WORD)v8 + 2 )
    v13 = v8 + 16;
  v14 = v13 + 4;
  v35 = v14;
  Size_4 = v13 + 4;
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
    if ( v17 > 0xFFFFFFFF || (v18 = v17 + 6, v32 = v17 + 6, (unsigned int)v17 >= 0xFFFFFFFA) )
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
        memmove(v37, **(const void ***)(v25 + 16), Size);
        IppDereferenceLocalAddress(v25);
        ++*(_DWORD *)v5;
        v26 = IppGetNextAddress(v24, v37, AddressSet, &v29);
        v23 += Size_4;
        v8 = 0;
        ++v15;
        v22 = v26;
      }
      while ( !v26 );
      v18 = v32;
      v4 = v34;
      v11 = v28;
    }
    if ( v15 == v16 && v22 >= 0 )
      v22 = 261;
    if ( v22 != 261 )
      goto LABEL_20;
    v14 = v35;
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
  *v36 = v5;
  return (unsigned int)v22;
}
