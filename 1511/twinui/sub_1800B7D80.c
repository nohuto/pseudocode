/*
 * XREFs of sub_1800B7D80 @ 0x1800B7D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800B7CE8 @ 0x1800B7CE8 (sub_1800B7CE8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180204EBC @ 0x180204EBC (sub_180204EBC.c)
 */

__int64 __fastcall sub_1800B7D80(RTL_SRWLOCK *a1, __int64 *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rax
  void *v10; // rdi
  RTL_SRWLOCK *v11; // r14
  __int64 v12; // rsi
  RTL_SRWLOCK *v13; // rcx
  const WCHAR **v14; // rcx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3 - 2;
  if ( !v5 || (v6 = v5 - 2) == 0 )
  {
    v8 = a1 + 3;
    AcquireSRWLockExclusive(a1 + 3);
    v9 = *a2;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v9 + 32))(a2, pv) >= 0 )
    {
      v10 = pv[0];
      v11 = a1 + 4;
      v12 = 0LL;
      if ( !v11[1].Ptr )
      {
LABEL_7:
        if ( v10 )
          CoTaskMemFree(v10);
        v13 = v8;
        goto LABEL_10;
      }
      while ( 1 )
      {
        v14 = (const WCHAR **)(*((_QWORD *)v11->Ptr + v12) + 40LL);
        if ( *((_QWORD *)v11->Ptr + v12) != -40LL && v10 && *v14 && sub_18004C4A8(v14, (const WCHAR *)v10, -1) == 2 )
          break;
        if ( (PVOID)++v12 >= v11[1].Ptr )
          goto LABEL_12;
      }
      sub_180204EBC(v11, v12);
    }
LABEL_12:
    v10 = pv[0];
    goto LABEL_7;
  }
  if ( v6 == 1 )
  {
    AcquireSRWLockExclusive(a1 + 3);
    sub_1800B7CE8((__int64)&a1[-15], (__int64)a2);
    v13 = a1 + 3;
LABEL_10:
    ReleaseSRWLockExclusive(v13);
  }
  return 0LL;
}
