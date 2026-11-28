/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18008F274
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18008E874 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A9E4 (-MemoryFree@@YAXPEAX@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18008D354 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18008E128 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18008E4A8 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18008F72C (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800903D0 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18009044C (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // rdi
  const struct __WIL__WNF_STATE_NAME *v6; // r15
  unsigned __int64 v7; // rsi
  const struct __WIL__WNF_TYPE_ID *v8; // rdx
  const void *v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // eax
  char v12; // bl
  const struct __WIL__WNF_TYPE_ID *v13; // r9
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v15; // r9
  void *v16; // [rsp+20h] [rbp-E0h]
  void *v17; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  _BYTE *v23; // [rsp+70h] [rbp-90h]
  _BYTE v24[24]; // [rsp+80h] [rbp-80h] BYREF
  void *v25; // [rsp+98h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  void *v27; // [rsp+B0h] [rbp-50h]
  char v28; // [rsp+B8h] [rbp-48h]
  char v29; // [rsp+B9h] [rbp-47h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall **v31)(); // [rsp+C8h] [rbp-38h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-30h]
  _BYTE *v33; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall ***v34)(); // [rsp+130h] [rbp+30h]
  _BYTE v35[4096]; // [rsp+140h] [rbp+40h] BYREF

  v30 = -2LL;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v21 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v24,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v19[0] = 4096;
    v10 = wil_details_NtQueryWnfStateData(v5, v8, v9, &v18, v35, v19);
    wil::details::NtStatusToHr((wil::details *)v10);
    if ( v10 )
    {
      v11 = 0;
      v19[0] = 0;
      v18 = 0;
    }
    else
    {
      v11 = v19[0];
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v24, v35, v11, 0x1000uLL);
    if ( v29 )
      break;
    v20 = 0LL;
    *(_QWORD *)v19 = &v31;
    *(_QWORD *)&v22 = &v20;
    *((_QWORD *)&v22 + 1) = &v21;
    v23 = v24;
    v31 = off_180296E30;
    v32 = v22;
    v33 = v24;
    v34 = &v31;
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v31);
    if ( !v28 )
      goto LABEL_11;
    updated = wil_details_NtUpdateWnfStateData(v5, v25, (int)v26 - (int)v25, v13, v16, v18, 1u);
    if ( updated != -1073741823 )
    {
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v25, v26 - (_DWORD)v25, v15, v17, 0, 0);
LABEL_11:
      v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
      v21 = v20;
      goto LABEL_12;
    }
    ++v7;
    v12 = 0;
LABEL_12:
    if ( v27 )
      MemoryFree(v27);
    if ( v12 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  if ( v27 )
    MemoryFree(v27);
}
