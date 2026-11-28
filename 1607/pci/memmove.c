/*
 * XREFs of memmove @ 0x1C00090C0
 * Callers:
 *     PciExternalReadDeviceConfig @ 0x1C00010F0 (PciExternalReadDeviceConfig.c)
 *     PciExternalWriteDeviceConfig @ 0x1C0007B40 (PciExternalWriteDeviceConfig.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0014340 (ExpressRootPortReadConfigSpace.c)
 *     ExpressRootPortWriteConfigSpace @ 0x1C0014440 (ExpressRootPortWriteConfigSpace.c)
 *     ExpressSavePortRegisters @ 0x1C0014524 (ExpressSavePortRegisters.c)
 *     PciAccessRom @ 0x1C0017F50 (PciAccessRom.c)
 *     PciWheaCreateErrorRecord @ 0x1C00193D0 (PciWheaCreateErrorRecord.c)
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciDevice_QueryId @ 0x1C00314C0 (PciDevice_QueryId.c)
 *     PciDevice_QueryInterface @ 0x1C00319C0 (PciDevice_QueryInterface.c)
 *     PciD3ColdSupportInterface_Constructor @ 0x1C0031D50 (PciD3ColdSupportInterface_Constructor.c)
 *     PciProcessInitialConfig @ 0x1C00324E0 (PciProcessInitialConfig.c)
 *     PciBuildRequirementsList @ 0x1C0032800 (PciBuildRequirementsList.c)
 *     ArbBuildAssignmentOrdering @ 0x1C00333C0 (ArbBuildAssignmentOrdering.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0033BE0 (PciUpdateLegacyHardwareDescription.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00341A0 (PciDevice_DeviceEnumerated.c)
 *     PciGetRegistryValue @ 0x1C00349A0 (PciGetRegistryValue.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C00352E0 (PciIsDeviceFeatureEnabled.c)
 *     PciGetSavedSlotInformation @ 0x1C0037074 (PciGetSavedSlotInformation.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 *     ArbAddOrdering @ 0x1C0037EFC (ArbAddOrdering.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0037F78 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbPruneOrdering @ 0x1C00397F4 (ArbPruneOrdering.c)
 *     ArbCopyOrderingList @ 0x1C0039CD0 (ArbCopyOrderingList.c)
 *     SeSddlSecurityDescriptorFromSDDL @ 0x1C003AB8C (SeSddlSecurityDescriptorFromSDDL.c)
 *     SepSddlAddAceToAcl @ 0x1C003B068 (SepSddlAddAceToAcl.c)
 *     PciProcessInterruptDescriptor @ 0x1C003D71C (PciProcessInterruptDescriptor.c)
 *     PciBridgeFilterRequirementsList @ 0x1C003D9A0 (PciBridgeFilterRequirementsList.c)
 *     PciQueryEjectionRelations @ 0x1C004A8D0 (PciQueryEjectionRelations.c)
 *     WppTraceCallback @ 0x1C004C130 (WppTraceCallback.c)
 *     PciReadRomImage @ 0x1C004DFD0 (PciReadRomImage.c)
 *     VmProxyAddPath @ 0x1C004ED3C (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004F128 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C004F6A0 (VmProxyRemovePath.c)
 *     CmRegUtilUcValueSetUcString @ 0x1C00501F8 (CmRegUtilUcValueSetUcString.c)
 *     ArbQueryConflict @ 0x1C0050690 (ArbQueryConflict.c)
 *     PciGetAcpiTable @ 0x1C0051C68 (PciGetAcpiTable.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto xmov40;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
xmov40:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto xcpy40;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
xcpy40:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
