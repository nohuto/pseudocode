/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18007C234
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180047C30 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18004507C (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180046840 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180047034 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180047188 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800482D0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18007C410 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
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
  unsigned int v11; // eax
  void *v12; // rdx
  void *v13; // rdx
  char v14; // bl
  const struct __WIL__WNF_TYPE_ID *v15; // r9
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v17; // r9
  void *v18; // [rsp+20h] [rbp-E0h]
  void *v19; // [rsp+20h] [rbp-E0h]
  __int128 v20; // [rsp+40h] [rbp-C0h]
  __int64 (__fastcall **v21)(); // [rsp+58h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  _BYTE *v23; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall ***v24)(); // [rsp+C0h] [rbp-40h]
  unsigned int v25; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v29[24]; // [rsp+E0h] [rbp-20h] BYREF
  void *v30; // [rsp+F8h] [rbp-8h]
  __int64 v31; // [rsp+100h] [rbp+0h]
  DirectUI *v32; // [rsp+110h] [rbp+10h]
  char v33; // [rsp+118h] [rbp+18h]
  char v34; // [rsp+119h] [rbp+19h]
  char v35[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v28 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v29,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v25 = 4096;
    v10 = wil_details_NtQueryWnfStateData(v7, v8, v9, &v26, v35, &v25);
    wil::details::NtStatusToHr((wil::details *)v10);
    if ( v10 )
    {
      v11 = 0;
      v26 = 0;
      v25 = 0;
    }
    else
    {
      v11 = v25;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v29, v35, v11, (const char *)0x1000);
    if ( v34 )
      break;
    v27 = 0LL;
    *(_QWORD *)&v20 = &v27;
    *((_QWORD *)&v20 + 1) = &v28;
    v21 = off_1804F9988;
    v24 = &v21;
    v22 = v20;
    v23 = v29;
    v14 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v21);
    if ( v33 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v30, (int)v31 - (int)v30, v15, v18, v26, 1u);
      if ( updated == -1073741823 )
      {
        ++v4;
        v14 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v30, v31 - (_DWORD)v30, v17, v19, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v28 = v27;
LABEL_11:
    if ( v32 )
      DirectUI::HFree(v32, v13);
    if ( v14 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  if ( v32 )
    DirectUI::HFree(v32, v12);
}
