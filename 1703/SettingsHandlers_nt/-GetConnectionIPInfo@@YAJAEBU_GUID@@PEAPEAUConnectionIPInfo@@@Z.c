/*
 * XREFs of ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800BBD30
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AD548 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B7538 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0ConnectionIPInfo@@QEAA@XZ @ 0x1800BB880 (--0ConnectionIPInfo@@QEAA@XZ.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800BBA14 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800BD1B4 (-_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z.c)
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800BD4A8 (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800BD644 (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 */

signed int __fastcall GetConnectionIPInfo(const struct _GUID *a1, wchar_t *a2)
{
  signed int result; // eax
  bool v3; // sf
  int AdapterAdressList; // r12d
  unsigned __int8 *v5; // rdi
  ConnectionIPInfo *v6; // rax
  ConnectionIPInfo *v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  ConnectionIPInfo *v10; // rbx
  STRSAFE_LPWSTR *v11; // r13
  struct _IP_ADAPTER_UNICAST_ADDRESS_LH *i; // r14
  __int64 j; // r14
  __int64 k; // r14
  const unsigned __int16 *v15; // r8
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  _QWORD *v20; // r14
  STRSAFE_LPWSTR v21; // r13
  unsigned __int64 v22; // r9
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  __int64 v25; // rdx
  unsigned int m; // r14d
  __int64 v27; // rcx
  unsigned __int16 *v28; // rax
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rdx
  unsigned __int16 *v32; // rcx
  __int64 v33; // r8
  char *v34; // r9
  unsigned __int16 v35; // ax
  unsigned __int16 *v36; // rax
  size_t MaxCountInBytes; // [rsp+20h] [rbp-148h]
  size_t MaxCountInBytesa; // [rsp+20h] [rbp-148h]
  size_t MaxCountInBytesb; // [rsp+20h] [rbp-148h]
  STRSAFE_LPWSTR v40; // [rsp+30h] [rbp-138h] BYREF
  size_t PtNumOfCharConverted; // [rsp+38h] [rbp-130h] BYREF
  int v42; // [rsp+40h] [rbp-128h]
  LPVOID pv; // [rsp+48h] [rbp-120h] BYREF
  unsigned __int8 *v44; // [rsp+50h] [rbp-118h]
  ConnectionIPInfo *v45; // [rsp+58h] [rbp-110h]
  wchar_t *v46; // [rsp+60h] [rbp-108h]
  __int64 v47; // [rsp+68h] [rbp-100h]
  size_t Buffer; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int16 v49[4]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v50; // [rsp+80h] [rbp-E8h]
  __int64 v51; // [rsp+88h] [rbp-E0h]
  char v52; // [rsp+90h] [rbp-D8h]
  char Dst[48]; // [rsp+B0h] [rbp-B8h] BYREF
  wchar_t Src[40]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v55; // [rsp+130h] [rbp-38h] BYREF

  v47 = -2LL;
  v40 = a2;
  v46 = a2;
  *(_QWORD *)a2 = 0LL;
  if ( !StringFromGUID2(a1, (LPOLESTR)Src, 39) )
  {
    result = GetLastError();
    v3 = result < 0;
    if ( result <= 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  PtNumOfCharConverted = 0LL;
  if ( wcstombs_s(&PtNumOfCharConverted, Dst, 0x27uLL, Src, 0x26uLL) )
  {
    result = GetLastError();
    v3 = result < 0;
    if ( result <= 0 )
      goto LABEL_7;
LABEL_6:
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
LABEL_7:
    if ( v3 )
      return result;
  }
  pv = 0LL;
  AdapterAdressList = _GetAdapterAdressList((struct _IP_ADAPTER_ADDRESSES_LH **)&pv);
  v42 = AdapterAdressList;
  if ( AdapterAdressList >= 0 )
  {
    v5 = (unsigned __int8 *)pv;
    if ( pv )
    {
      while ( 1 )
      {
        v44 = v5;
        if ( !v5 )
          break;
        if ( !strncmp(Dst, *((const char **)v5 + 2), 0x27uLL) )
        {
          v6 = (ConnectionIPInfo *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v6 && (v7 = ConnectionIPInfo::ConnectionIPInfo(v6), v10 = v7, (v45 = v7) != 0LL) )
          {
            *((_QWORD *)v7 + 52) = 0LL;
            *((_QWORD *)v7 + 51) = 0LL;
            v11 = (STRSAFE_LPWSTR *)((char *)v7 + 400);
            *((_QWORD *)v7 + 50) = 0LL;
            *((_QWORD *)v7 + 48) = 0LL;
            *((_QWORD *)v7 + 49) = 0LL;
            for ( i = (struct _IP_ADAPTER_UNICAST_ADDRESS_LH *)*((_QWORD *)v5 + 3); i; i = i->Next )
              _InsertIPAddress(i, v10);
            for ( j = *((_QWORD *)v5 + 6); j; j = *(_QWORD *)(j + 8) )
            {
              v9 = *(_QWORD *)(j + 16);
              if ( v9 )
                _InsertAddressToList(v9, (char *)v10 + 240, (char *)v10 + 288);
            }
            for ( k = *((_QWORD *)v5 + 26); k; k = *(_QWORD *)(k + 8) )
            {
              v9 = *(_QWORD *)(k + 16);
              if ( v9 )
                _InsertAddressToList(v9, (char *)v10 + 144, (char *)v10 + 192);
            }
            v15 = (const unsigned __int16 *)*((_QWORD *)v5 + 7);
            v16 = -1LL;
            v17 = -1LL;
            do
              ++v17;
            while ( v15[v17] );
            _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v15, v17, MaxCountInBytes, v11);
            v20 = (_QWORD *)*((_QWORD *)v5 + 55);
            v21 = v40;
            while ( 1 )
            {
              PtNumOfCharConverted = (size_t)v20;
              v22 = -1LL;
              if ( !v20 )
                break;
              v40 = 0LL;
              v23 = (const unsigned __int16 *)(v20 + 1);
              do
                ++v22;
              while ( v23[v22] );
              _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v23, v22, MaxCountInBytesa, &v40);
              try
              {
                ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
                  (__int64 *)v10 + 42,
                  (__int64)&v40);
              }
              catch ( ATL::CAtlException v55 )
              {
                CoTaskMemFree(v40);
                v16 = -1LL;
                AdapterAdressList = v42;
                v5 = v44;
                v10 = v45;
                v20 = (_QWORD *)PtNumOfCharConverted;
                v21 = v46;
              }
              v20 = (_QWORD *)*v20;
            }
            v24 = (const unsigned __int16 *)*((_QWORD *)v5 + 8);
            do
              ++v22;
            while ( v24[v22] );
            _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v24, v22, MaxCountInBytesa, (STRSAFE_LPWSTR *)v10 + 52);
            *(_QWORD *)v49 = 8206LL;
            v50 = 0LL;
            v51 = 0LL;
            v52 = 0;
            for ( m = 0; m < *((_DWORD *)v5 + 22); ++m )
            {
              if ( m )
              {
                v27 = 25LL;
                v28 = v49;
                do
                {
                  if ( !*v28 )
                    break;
                  ++v28;
                  --v27;
                }
                while ( v27 );
                v29 = -2147024809;
                if ( v27 )
                {
                  v29 = 0;
                  v30 = 25 - v27;
                }
                else
                {
                  v30 = 0LL;
                }
                if ( v29 >= 0 )
                {
                  v31 = 25 - v30;
                  v32 = &v49[v30];
                  if ( v30 != 25 )
                  {
                    v33 = 2147483646LL;
                    v34 = (char *)((char *)L"-" - (char *)v32);
                    do
                    {
                      if ( !v33 )
                        break;
                      v35 = *(unsigned __int16 *)((char *)v32 + (_QWORD)v34);
                      if ( !v35 )
                        break;
                      *v32++ = v35;
                      --v33;
                      --v31;
                    }
                    while ( v31 );
                  }
                  v36 = v32 - 1;
                  if ( v31 )
                    v36 = v32;
                  *v36 = 0;
                }
              }
              if ( (int)StringCchPrintfW((wchar_t *)&Buffer, 4LL, L"%02X", v5[m + 80]) >= 0 )
                StringCchCatW(v49, 25LL, &Buffer);
            }
            do
              ++v16;
            while ( v49[v16] );
            _AllocStringWorker<CTCoAllocPolicy>(
              (unsigned __int64)v49,
              v25,
              v49,
              v16,
              MaxCountInBytesb,
              (STRSAFE_LPWSTR *)v10 + 51);
            *(_QWORD *)v21 = v10;
          }
          else
          {
            AdapterAdressList = -2147024882;
          }
          goto LABEL_63;
        }
        v5 = (unsigned __int8 *)*((_QWORD *)v5 + 1);
      }
    }
  }
  AdapterAdressList = -2147024894;
LABEL_63:
  CoTaskMemFree(pv);
  return AdapterAdressList;
}
