/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIBuffer@Streams@Storage@Windows@@UIWeakReferenceSource@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800C5E48
 * Callers:
 *     ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z @ 0x1800C6520 (--$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bon.c)
 *     ?QueryInterface@BufferOverBlob@details@wil@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CBFA0 (-QueryInterface@BufferOverBlob@details@wil@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057510 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::Streams::IBuffer,IWeakReferenceSource,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        char *a1,
        __int64 a2,
        void **a3)
{
  char *v4; // rcx
  int CanCastTo; // eax
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == -1873145888
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_905a0fe0_bc53_11df_8c49_001e4fc686da.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_905a0fe0_bc53_11df_8c49_001e4fc686da.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_905a0fe0_bc53_11df_8c49_001e4fc686da.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *(_DWORD *)a2 == 56
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4]
      || (v4 += 8, *(_DWORD *)a2 == -1873145873)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_905a0fef_bc53_11df_8c49_001e4fc686da.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_905a0fef_bc53_11df_8c49_001e4fc686da.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_905a0fef_bc53_11df_8c49_001e4fc686da.Data4[4] )
    {
      *a3 = v4;
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), (const struct _GUID *)a2, a3);
      v7 = -2147467262;
      if ( CanCastTo >= 0 )
        return 0;
      return v7;
    }
  }
}
