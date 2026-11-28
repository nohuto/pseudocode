/*
 * XREFs of IpGetAllLocalUnicastAddressParameters @ 0x1C0089300
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0089440 (IppGetAllLocalAddressParameters.c)
 *     IppFillUnicastAddressRw @ 0x1C00898FC (IppFillUnicastAddressRw.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // xmm1_8
  unsigned int *v7; // r15
  int v8; // ebx
  const IN6_ADDR *v9; // rbp
  __int64 v10; // r14
  int v11; // r8d
  int v12; // ecx
  __int64 *v13; // rdx
  _QWORD *v14; // rcx
  char v15; // al
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  int v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  result = IppGetAllLocalAddressParameters(a1, 1LL, &v19);
  if ( (int)result >= 0 )
  {
    v3 = v19;
    if ( a1[5] )
    {
      IppFillUnicastAddressRw(v19, &v16);
      v4 = a1[5];
      v5 = v18;
      v6 = v17;
      *(_OWORD *)v4 = v16;
      *(_QWORD *)(v4 + 16) = v6;
      *(_DWORD *)(v4 + 24) = v5;
    }
    if ( a1[7] )
    {
      v7 = *(unsigned int **)(v3 + 8);
      v19 = 0LL;
      v8 = 0;
      v9 = **(const IN6_ADDR ***)(v3 + 16);
      v10 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
      v11 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v10 + 168))(v9);
      if ( v11 != 14 )
      {
        v15 = *(_WORD *)(v10 + 28) == 23 ? IN6_IS_ADDR_LOOPBACK(v9) : v9->u.Byte[0] == 127;
        if ( !v15 )
          v8 = IppGetInterfaceScopeZoneInline(v7, v11) & 0xFFFFFFF;
      }
      v12 = *(_DWORD *)(v3 + 104);
      LODWORD(v19) = v8;
      if ( v12 == 4 && !*(_DWORD *)(*(_QWORD *)(v3 + 8) + 32LL) )
        v12 = 3;
      v13 = (__int64 *)a1[7];
      HIDWORD(v19) = v12;
      *v13 = v19;
    }
    v14 = (_QWORD *)a1[9];
    if ( v14 )
      *v14 = *(_QWORD *)(v3 + 64);
    IppDereferenceLocalAddress(v3);
    return 0LL;
  }
  return result;
}
