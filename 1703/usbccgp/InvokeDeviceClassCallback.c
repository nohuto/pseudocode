/*
 * XREFs of InvokeDeviceClassCallback @ 0x1C0022938
 * Callers:
 *     CreateFunctionList @ 0x1C002417C (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
 *     GetPdoRegistryParameter @ 0x1C0023710 (GetPdoRegistryParameter.c)
 *     ProcessFunctionDescriptors @ 0x1C002A620 (ProcessFunctionDescriptors.c)
 */

__int64 __fastcall InvokeDeviceClassCallback(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // eax
  char v6; // di
  char v7; // r12
  char v8; // r15
  char v9; // si
  __int64 v10; // rcx
  _BYTE *v11; // rax
  int v12; // r9d
  int v13; // r8d
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *, int *, _QWORD, _QWORD); // rsi
  int v16; // eax
  int v17; // edx
  unsigned int v18; // esi
  void *Src; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-28h]
  int v21; // [rsp+40h] [rbp-18h] BYREF
  __int64 v22; // [rsp+48h] [rbp-10h] BYREF
  char v23; // [rsp+A0h] [rbp+48h] BYREF
  char v24; // [rsp+A1h] [rbp+49h]
  char v25; // [rsp+A2h] [rbp+4Ah]
  _QWORD *v26; // [rsp+A8h] [rbp+50h]
  unsigned int v27; // [rsp+B0h] [rbp+58h] BYREF
  int v28; // [rsp+B8h] [rbp+60h] BYREF

  v26 = a2;
  v3 = *(_DWORD *)(a1 + 1228);
  v22 = 0LL;
  v28 = 0;
  v27 = 0;
  *a2 = 0LL;
  v6 = 0;
  *a3 = 0;
  if ( (v3 & 2) == 0
    || (v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, int *, _QWORD, _QWORD))(a1 + 1272)) == 0LL )
  {
    v7 = *(_BYTE *)(a1 + 100);
    v8 = *(_BYTE *)(a1 + 101);
    v9 = *(_BYTE *)(a1 + 102);
    if ( (int)GetPdoRegistryParameter(*(_QWORD *)(a1 + 24), L"EnumeratorClass", &v23, 4LL, &v21, &v27, 1) >= 0
      && v27 >= 3
      && v21 == 3 )
    {
      v7 = v23;
      v6 = 1;
      v8 = v24;
      v9 = v25;
    }
    v10 = 0LL;
    v11 = &unk_1C00150F9;
    while ( !v6 && !v11[15] || v7 != *(v11 - 1) || v8 != *v11 || v9 != v11[1] )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 += 24;
      if ( (_DWORD)v10 )
        goto LABEL_7;
    }
    v15 = (__int64 (__fastcall *)(__int64, _QWORD, __int64 *, int *, _QWORD, _QWORD))*(&off_1C0015100 + 3 * v10);
    if ( !v15 )
    {
LABEL_7:
      v12 = 15;
      LOBYTE(a2) = 4;
      v13 = 1;
      goto LABEL_8;
    }
  }
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 1368),
    (_DWORD)a2,
    1,
    12,
    (__int64)&WPP_20b74f61cfc434870385749fe4fbbfd7_Traceguids,
    *(_QWORD *)(a1 + 32));
  v16 = v15(a1 + 96, *(_QWORD *)(a1 + 56), &v22, &v28, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 24));
  v18 = v16;
  if ( v16 >= 0 )
  {
    LODWORD(a2) = v22;
    if ( v22 && v28 )
    {
      return ProcessFunctionDescriptors(a1, (__int64)a3);
    }
    else
    {
      v12 = 14;
      LOBYTE(a2) = 2;
      v13 = 8;
LABEL_8:
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        v13,
        v12,
        (__int64)&WPP_20b74f61cfc434870385749fe4fbbfd7_Traceguids);
      return 0LL;
    }
  }
  else
  {
    LODWORD(Src) = v16;
    LOBYTE(v17) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v17,
      1,
      13,
      (__int64)&WPP_20b74f61cfc434870385749fe4fbbfd7_Traceguids,
      Src);
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v18, 0, -1610612726, 1179403074, *(void **)(a1 + 48), Size);
    return v18;
  }
}
