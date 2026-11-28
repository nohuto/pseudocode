/*
 * XREFs of sub_18053F998 @ 0x18053F998
 * Callers:
 *     sub_180540400 @ 0x180540400 (sub_180540400.c)
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_18053FF50 @ 0x18053FF50 (sub_18053FF50.c)
 *     sub_18054158C @ 0x18054158C (sub_18054158C.c)
 */

void __fastcall sub_18053F998(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edi
  unsigned __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x2Fu, (__int64)&stru_1806D6008);
  }
  sub_1800D466C((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 88LL), &v8);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = 0LL;
  if ( *(_QWORD *)(v2 + 120) )
  {
    v5 = v7;
    while ( v3 >= 0 )
    {
      v3 = -2147316575;
      if ( v4 < *(_QWORD *)(v2 + 120) )
      {
        v3 = 0;
        v5 = *(_QWORD *)(*(_QWORD *)(v2 + 112) + 8 * v4);
      }
      if ( v3 >= 0 && sub_18004C4A8((const WCHAR **)(v5 + 32), *(const WCHAR **)a1, -1) == 2 )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 28) & 1) != 0
          && *((_BYTE *)RequestContext + 25) >= 5u )
        {
          sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x30u, (__int64)&stru_1806D6008);
        }
        v6 = *(_QWORD *)(a1 + 24);
        LODWORD(v7) = 0;
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 168LL))(v6, &v7);
        if ( (unsigned __int8)sub_18053FF50(v5) && !(_DWORD)v7 )
        {
          if ( RequestContext != &RequestContext
            && (*((_BYTE *)RequestContext + 28) & 1) != 0
            && *((_BYTE *)RequestContext + 25) >= 5u )
          {
            sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x31u, (__int64)&stru_1806D6008);
          }
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 96LL) = 1;
          sub_18054158C(*(_QWORD *)(a1 + 8));
        }
        break;
      }
      v2 = *(_QWORD *)(a1 + 8);
      if ( ++v4 >= *(_QWORD *)(v2 + 120) )
        break;
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  sub_180133920(&v8);
}
