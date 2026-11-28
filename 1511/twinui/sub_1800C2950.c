/*
 * XREFs of sub_1800C2950 @ 0x1800C2950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall sub_1800C2950(__int64 a1, __int64 a2)
{
  int v4; // r9d
  BOOL v5; // esi
  __int64 v6; // r14
  __int64 v7; // rdi
  int v8; // eax
  char v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rdi
  _QWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  int v17; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+58h] BYREF

  v13[1] = -2LL;
  v13[2] = 0LL;
  v13[0] = 0LL;
  v18 = 0LL;
  v5 = 1;
  if ( (**(int (__fastcall ***)(__int64, void *, _QWORD *))a2)(a2, &unk_1805F0D30, v13) < 0 )
    goto LABEL_6;
  v6 = v13[0];
  v7 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v18) < 0
    || !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 328LL))(v18, 4LL) )
  {
LABEL_6:
    v8 = dword_18075F258;
    if ( dword_18075F258 )
      goto LABEL_9;
    if ( (int)sub_180128CF0(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FullScreen",
                (unsigned int)L"IsForcedCompatModeEnabled",
                v4,
                (__int64)&v17) < 0 )
    {
      v8 = dword_18075F258;
      goto LABEL_9;
    }
    if ( !v17 )
    {
      v8 = 2;
      dword_18075F258 = 2;
LABEL_9:
      v9 = 0;
      if ( v8 != 1 )
        goto LABEL_10;
      goto LABEL_25;
    }
    dword_18075F258 = 1;
  }
LABEL_25:
  v9 = 1;
LABEL_10:
  v10 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v13[0];
  if ( v13[0] )
  {
    v13[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( !v9 )
  {
    v5 = 0;
    pv = 0LL;
    v15 = -1LL;
    v16 = -1LL;
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 112LL))(a2, &pv) >= 0
      && (*(int (__fastcall **)(_QWORD, LPVOID, int *))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), pv, &v17) >= 0 )
    {
      v5 = v17 == 2;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v15 = 0LL;
    v16 = 0LL;
  }
  return v5;
}
