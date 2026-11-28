/*
 * XREFs of CSidResolver_CreateInstance @ 0x180106E00
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSidResolver@@AEAAPEAXI@Z @ 0x18025AFD0 (--_GCSidResolver@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSidResolver_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (volatile signed __int32 *)operator new(0x60uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 3) = 0LL;
      *((_DWORD *)v6 + 8) = 0;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
      *((_QWORD *)v6 + 7) = -1LL;
      *(_QWORD *)v6 = &CSidResolver::`vftable'{for `IConvertToSidString'};
      *((_QWORD *)v6 + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
      *((_DWORD *)v6 + 4) = 1;
      *((_QWORD *)v6 + 8) = 0LL;
      *((_QWORD *)v6 + 9) = 0LL;
      *((_DWORD *)v6 + 20) = 0;
      *((_QWORD *)v6 + 11) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch((void *)v7, &stru_1805A3A30, a2, a3);
      if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) == 1 )
        CSidResolver::`scalar deleting destructor'((CSidResolver *)v7, 1u);
    }
  }
  return v5;
}
