/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180002890
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180003C8C (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180002874 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180003060 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180003870 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180003C60 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18000E0BC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000FB5C (-MemoryFree@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000FC80 (_alloca_probe.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x180021938 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // rsi
  const struct __WIL__WNF_STATE_NAME *v6; // r15
  unsigned __int64 v7; // r14
  char v8; // r9
  __int16 v9; // r8
  char v10; // dl
  __int16 v11; // cx
  FARPROC ProcAddress; // rax
  unsigned int v13; // edi
  unsigned int v14; // eax
  char v15; // di
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  HMODULE NtDllModuleHandle; // rax
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v19; // r9
  _BYTE *v20; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-B8h]
  _WORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+54h] [rbp-ACh]
  __int16 v25; // [rsp+56h] [rbp-AAh]
  char v26; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  void *v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  void *v31; // [rsp+80h] [rbp-80h]
  __int16 v32; // [rsp+88h] [rbp-78h]
  char v33; // [rsp+8Ah] [rbp-76h]
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall **v39)(); // [rsp+C8h] [rbp-38h] BYREF
  __int128 v40; // [rsp+D0h] [rbp-30h]
  _WORD *v41; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall ***v42)(); // [rsp+130h] [rbp+30h]
  _BYTE v43[4096]; // [rsp+140h] [rbp+40h] BYREF

  v38 = -2LL;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v35 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(_WORD *)(a3 + 6);
    v10 = *(_BYTE *)(a3 + 4);
    v11 = *(_WORD *)(a3 + 2);
    v23[0] = *(_WORD *)a3;
    v23[1] = v11;
    v24 = v10;
    v25 = v9;
    v26 = v8;
    if ( v9 )
    {
      LOWORD(v36) = v9;
      BYTE2(v36) = v8;
      DWORD1(v36) = 0;
      WORD4(v36) = 0;
      v37 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v36);
    }
    else
    {
      Size = 0LL;
    }
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0;
    v33 = 0;
    LODWORD(v22) = 4096;
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v20 = v43;
      v13 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              &v21);
    }
    else
    {
      v13 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v13);
    if ( v13 )
    {
      v14 = 0;
      LODWORD(v22) = 0;
      v21 = 0;
    }
    else
    {
      v14 = v22;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v23, v43, v14, 0x1000uLL);
    if ( HIBYTE(v32) )
      break;
    v34 = 0LL;
    *(_QWORD *)&v36 = &v34;
    *((_QWORD *)&v36 + 1) = &v35;
    *(_QWORD *)&v37 = v23;
    v39 = off_180024268;
    v40 = v36;
    v41 = v23;
    v42 = &v39;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, &v39);
    if ( (_BYTE)v32 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v28, (int)v29 - (int)v28, v16, v20, v21, 1u);
      if ( updated == -1073741823 )
      {
        ++v7;
        v15 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v28, v29 - (_DWORD)v28, v19, v20, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v35 = v34;
LABEL_11:
    if ( v31 )
      MemoryFree(v31);
    if ( v15 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  if ( v31 )
    MemoryFree(v31);
}
