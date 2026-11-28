/*
 * XREFs of sub_18033FB3C @ 0x18033FB3C
 * Callers:
 *     ?ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z @ 0x18033F780 (-ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180340C08 @ 0x180340C08 (sub_180340C08.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

bool __fastcall sub_18033FB3C(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  bool v11; // zf
  _QWORD *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF

  v15 = a2;
  v4 = sub_180340C08(*(_QWORD *)(a1 + 8));
  **(_DWORD **)a1 = sub_18034A1A8(v4, &v15, &v16);
  if ( **(int **)a1 < 0 || (v5 = *(_QWORD *)(a1 + 8), (_QWORD)v16 == *(_QWORD *)(v5 + 56)) )
  {
    **(_DWORD **)a1 = 0;
  }
  else
  {
    v16 = 0LL;
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v5 + 32)
                                                                                             + 216LL))(
                        *(_QWORD *)(v5 + 32),
                        a2,
                        0LL,
                        0LL,
                        &v16);
    if ( **(int **)a1 >= 0 )
    {
      v6 = **(_DWORD **)(a1 + 24);
      if ( **(_DWORD **)(a1 + 16) < (int)v16 )
        v6 = -v6;
      DWORD2(v16) += v6;
      v7 = *(_QWORD *)(a1 + 8);
      LODWORD(v16) = v6 + v16;
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v7 + 24) + 216LL))(
                          *(_QWORD *)(v7 + 24),
                          &v16);
    }
    if ( **(int **)a1 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      if ( **(_DWORD **)(a1 + 32) > (int)v16 + (DWORD2(v16) - (int)v16) / 2 )
      {
        v13 = *(_QWORD **)(a1 + 48);
        v14 = sub_180340C08(v8);
        **(_DWORD **)a1 = sub_18034A1A8(v14, &v15, *v13);
        v11 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 32LL) + 320LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL)) == 1;
      }
      else
      {
        v9 = *(_QWORD **)(a1 + 40);
        v10 = sub_180340C08(v8);
        **(_DWORD **)a1 = sub_18034A1A8(v10, &v15, *v9);
        v11 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 32LL) + 320LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL)) == 0;
      }
      if ( v11 )
        return 0;
    }
  }
  return **(_DWORD **)a1 >= 0;
}
