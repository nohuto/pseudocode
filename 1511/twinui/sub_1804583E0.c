/*
 * XREFs of sub_1804583E0 @ 0x1804583E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045B718 @ 0x18045B718 (sub_18045B718.c)
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 *     sub_180473888 @ 0x180473888 (sub_180473888.c)
 *     sub_180566D74 @ 0x180566D74 (sub_180566D74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804583E0(__int64 a1)
{
  __int64 v2; // rax
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 288);
  if ( (*(_BYTE *)(v2 + 12) & 2) != 0 && (*(_BYTE *)(v2 + 12) & 0x10) == 0 )
  {
    v3 = (__int64 *)(a1 + 1232);
    if ( !*(_QWORD *)(a1 + 1232) )
    {
      ++*(_DWORD *)(a1 + 404);
      v10 = 0LL;
      v4 = *(_QWORD *)(a1 + 576);
      sub_180008184(&v10);
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v4 + 136LL))(v4, &stru_1806AA008, &v10) >= 0
        && (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, 2LL, a1 + 1244) >= 0 )
      {
        sub_180008184(v3);
        if ( (int)sub_180566D74(v10, &unk_1806A7058, dword_1806B74D8, v3) >= 0 )
        {
          LOBYTE(v5) = 1;
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 88LL))(*(_QWORD *)(a1 + 160), v5);
          sub_18045B718(a1 - 88, 0LL);
          *(_DWORD *)(a1 + 1240) = 0;
          *(_DWORD *)(a1 + 1248) = 0;
          sub_180473888(*(_QWORD *)(a1 + 640), v6, v7, v8);
          *(_DWORD *)(a1 + 1152) = 1;
          sub_18045EDA0(a1 - 88);
        }
      }
      sub_180008184(&v10);
    }
  }
  return 0LL;
}
