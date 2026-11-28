/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800A9104
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800683A0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800687B4 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800690DC (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18006922C (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x1800A92AC (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800A933C (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800A9354 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // rsi
  const struct __WIL__WNF_STATE_NAME *v5; // r15
  const struct __WIL__WNF_STATE_NAME *v7; // rdi
  const struct __WIL__WNF_TYPE_ID *v8; // rdx
  const void *v9; // r8
  unsigned int v10; // ebx
  int v11; // edx
  unsigned int v12; // eax
  void *v13; // rdx
  void *v14; // rdx
  char v15; // bl
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v18; // r9
  void *v19; // [rsp+20h] [rbp-E0h]
  void *v20; // [rsp+20h] [rbp-E0h]
  __int128 v21; // [rsp+40h] [rbp-C0h]
  __int64 (__fastcall **v22)(); // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h]
  _BYTE *v24; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall ***v25)(); // [rsp+C0h] [rbp-40h]
  unsigned int v26; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v27; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v30[24]; // [rsp+E0h] [rbp-20h] BYREF
  void *v31; // [rsp+F8h] [rbp-8h]
  __int64 v32; // [rsp+100h] [rbp+0h]
  DirectUI *v33; // [rsp+110h] [rbp+10h]
  char v34; // [rsp+118h] [rbp+18h]
  char v35; // [rsp+119h] [rbp+19h]
  char v36[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v29 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v30,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v26 = 4096;
    v10 = wil_details_NtQueryWnfStateData(v7, v8, v9, &v27, v36, &v26);
    wil::details::NtStatusToHr((wil::details *)v10, v11);
    if ( v10 )
    {
      v12 = 0;
      v27 = 0;
      v26 = 0;
    }
    else
    {
      v12 = v26;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v30, v36, v12, (const char *)0x1000);
    if ( v35 )
      break;
    v28 = 0LL;
    *(_QWORD *)&v21 = &v28;
    *((_QWORD *)&v21 + 1) = &v29;
    v22 = off_1804F4D18;
    v25 = &v22;
    v23 = v21;
    v24 = v30;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v22);
    if ( v34 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v31, (int)v32 - (int)v31, v16, v19, v27, 1u);
      if ( updated == -1073741823 )
      {
        ++v4;
        v15 = 0;
        goto LABEL_10;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v31, v32 - (_DWORD)v31, v18, v20, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v29 = v28;
LABEL_10:
    if ( v33 )
      DirectUI::HFree(v33, v14);
    if ( v15 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  if ( v33 )
    DirectUI::HFree(v33, v13);
}
