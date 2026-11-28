/*
 * XREFs of ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180482F70
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18046C640 (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D0274 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108AD4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x180482CA4 (--$CreateMarshaledInterface@UIUnknown@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterface.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Marshal(CTypeAheadLocalSettings *this)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rax
  bool v4; // cf
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  signed int v8; // edi
  __int64 i; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char *v14; // rcx
  char *v15; // rbx
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((unsigned int *)this + 6);
  v3 = 8 * v1;
  if ( !is_mul_ok(v1, 8uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v7 = v6 + 1;
    *v6 = v1;
    `vector constructor iterator'((PiiSafeKnownFolder *)(v6 + 1), 8LL, (unsigned int)v1, NULLABLESTRING::NULLABLESTRING);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
    {
      if ( v8 < 0 )
        break;
      v10 = CreateMarshaledInterface<IUnknown>(&v18, *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i));
      v11 = 0LL;
      if ( &v17 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = v7[i];
      v7[i] = v11;
      v17 = v12;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      if ( v7[i] )
      {
        v8 = 0;
        v13 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i) = 0LL;
      }
      else
      {
        v8 = -2147467259;
      }
    }
    v14 = (char *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = 0LL;
    if ( v14 )
    {
      v15 = v14 - 8;
      `vector destructor iterator'(
        v14,
        8LL,
        *((_QWORD *)v14 - 1),
        (void (__fastcall *)(__int64))Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>);
      CZeroInitNew::operator delete(v15);
    }
    *((_QWORD *)this + 5) = v7;
  }
  return (unsigned int)v8;
}
