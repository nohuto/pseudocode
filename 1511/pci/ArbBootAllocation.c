/*
 * XREFs of ArbBootAllocation @ 0x1C003B770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     RtlFreeRangeList_0 @ 0x1C0008CD0 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 */

__int64 __fastcall ArbBootAllocation(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // rdi
  int (__fastcall *v7)(__int64, unsigned __int64 *, unsigned __int64 *, __int64 *, unsigned __int64 *); // rax
  __int64 v8; // rsi
  int v9; // edx
  unsigned __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rcx
  __int64 result; // rax
  _QWORD v14[10]; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp-21h] BYREF
  __int64 v17; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v18; // [rsp+98h] [rbp-11h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-9h]
  __int64 v20; // [rsp+A8h] [rbp-1h]
  __int64 v21; // [rsp+B0h] [rbp+7h]
  __int64 v22; // [rsp+B8h] [rbp+Fh]

  memset(v14, 0, sizeof(v14));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v14[7] = &v15;
  v14[5] = &v15;
  LOWORD(v14[8]) = 2;
  LODWORD(v14[6]) = 1;
  BYTE2(v14[8]) = 1;
  RtlCopyRangeList(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_21:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v12 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v12;
    return result;
  }
  while ( 1 )
  {
    v7 = *(int (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *, __int64 *, unsigned __int64 *))(a1 + 120);
    v14[4] = v6;
    v8 = v6[3];
    v20 = v8;
    if ( v7(v8, &v15, &v16, &v17, &v18) >= 0 )
    {
      v9 = 0;
      HIDWORD(v19) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v9 = 1;
        HIDWORD(v19) = 1;
      }
      if ( v16 - v15 + 1 == v17 )
      {
        v9 |= 2u;
        HIDWORD(v19) = v9;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && (*(_WORD *)(v8 + 4) & 0x100) != 0 )
      {
        v9 |= 8u;
        HIDWORD(v19) = v9;
      }
      if ( v16 < v15 )
        HIDWORD(v19) = v9 | 4;
    }
    v14[0] = v15;
    v14[1] = v16;
    v14[9] = 0LL;
    BYTE3(v14[8]) = 0;
    if ( !v17 || !v18 || v16 < v15 )
      goto LABEL_20;
    v10 = v18 == 1 ? 0LL : v15 % v18;
    if ( v10 || v16 - v15 + 1 != v17 )
      goto LABEL_20;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(a1 + 224))(a1, v14, v15);
    if ( v11 < 0 )
      break;
    (*(void (__fastcall **)(__int64, _QWORD *))(a1 + 256))(a1, v14);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 128))(*(_QWORD *)(v14[5] + 40LL), v14[0], v6[9]);
    if ( (v14[8] & 0x10) != 0 )
    {
      ExFreePoolWithTag((PVOID)v14[9], 0);
      LOWORD(v14[8]) &= ~0x10u;
    }
LABEL_20:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_21;
  }
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v11;
}
