/*
 * XREFs of ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x18051DE6C
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804E74B8 (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x1804E35EC (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18051DB74 (--$CreateMarshaledInterface@UIUnknown@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterface.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Marshal(CTypeAheadLocalSettings *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  bool v4; // cf
  __int64 v5; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // r14
  int v8; // esi
  __int64 i; // r15
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((_DWORD *)this + 6);
  v3 = 8LL * v1;
  if ( !is_mul_ok(v1, 8uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = v6 + 2;
    *v6 = v1;
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)(v6 + 2),
      8LL,
      v1,
      (void (__fastcall *)(PiiSafeKnownFolder *))CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = 0;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
    {
      if ( v8 < 0 )
        break;
      v10 = CreateMarshaledInterface<IUnknown>(&v15, *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i));
      v11 = 0LL;
      if ( &v14 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = *(_QWORD *)&v7[2 * i];
      *(_QWORD *)&v7[2 * i] = v11;
      v14 = v12;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
      if ( *(_QWORD *)&v7[2 * i] )
      {
        v8 = 0;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 8 * i) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 4) + 8 * i));
        *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i) = 0LL;
      }
      else
      {
        v8 = -2147467259;
      }
    }
    CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)this + 5);
    *((_QWORD *)this + 5) = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
