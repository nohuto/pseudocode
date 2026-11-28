/*
 * XREFs of sub_1804D2028 @ 0x1804D2028
 * Callers:
 *     sub_1804D23B0 @ 0x1804D23B0 (sub_1804D23B0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 *     sub_1804D1A0C @ 0x1804D1A0C (sub_1804D1A0C.c)
 */

void __fastcall sub_1804D2028(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  PVOID *v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rdi
  char v9; // r12
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 56, (__int64)&v10);
  v4 = (int)sub_1804D1A0C(a1, (const WCHAR *)(a2 + 16));
  v5 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229D34(*((_QWORD *)RequestContext + 12), 0x1Du, &stru_1806D2728, (const wchar_t *)(a2 + 16), v4);
    v5 = (PVOID *)RequestContext;
  }
  if ( (_DWORD)v4 != -1 )
  {
    v6 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(v6 + 24 * v4) != a2 )
    {
      if ( a2 )
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 5296));
      v7 = *(_QWORD *)(v6 + 24 * v4);
      *(_QWORD *)(v6 + 24 * v4) = a2;
      if ( v7 )
        sub_1804C2058(v7);
      v5 = (PVOID *)RequestContext;
    }
    v8 = *(_QWORD *)(v6 + 24 * v4 + 8);
    v9 = 0;
    if ( v8 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 48LL))(*(_QWORD *)(v6 + 24 * v4 + 8)) != 3
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 24 * v4 + 8) + 48LL))(*(_QWORD *)(v6 + 24 * v4 + 8)) != 2 )
      {
LABEL_26:
        v5 = (PVOID *)RequestContext;
        goto LABEL_27;
      }
      v5 = (PVOID *)RequestContext;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Eu, (__int64)&stru_1806D2728);
        v5 = (PVOID *)RequestContext;
      }
      if ( *(_BYTE *)(v6 + 24 * v4 + 17) )
      {
LABEL_28:
        if ( !v9 )
        {
          if ( v5 != &RequestContext && (*((_BYTE *)v5 + 108) & 2) != 0 && *((_BYTE *)v5 + 105) >= 4u )
            sub_18021D04C((__int64)v5[12], 0x20u, (__int64)&stru_1806D2728);
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 40LL))(
            *(_QWORD *)(a1 + 96),
            *(_QWORD *)(v6 + 24 * v4));
        }
        goto LABEL_34;
      }
      if ( !*(_DWORD *)(a2 + 8) )
      {
        if ( v5 != &RequestContext && (*((_BYTE *)v5 + 108) & 2) != 0 && *((_BYTE *)v5 + 105) >= 4u )
          sub_18021D04C((__int64)v5[12], 0x1Fu, (__int64)&stru_1806D2728);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 24LL))(
          *(_QWORD *)(a1 + 96),
          *(_QWORD *)(v6 + 24 * v4));
        v9 = 1;
        *(_BYTE *)(*(_QWORD *)(a1 + 128) + 24 * v4 + 17) = 1;
        goto LABEL_26;
      }
    }
LABEL_27:
    if ( !*(_BYTE *)(v6 + 24 * v4 + 17) )
      goto LABEL_34;
    goto LABEL_28;
  }
LABEL_34:
  sub_18014542C(&v10);
}
