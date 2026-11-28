/*
 * XREFs of sub_1803FA090 @ 0x1803FA090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FA090(__int64 a1, int a2)
{
  int v2; // ebp
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v2 = *(_DWORD *)(a1 + 48);
  v4 = a2 - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_5:
    v2 -= (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40));
    return sub_18008D0D0(a1 - 200, v2, 0);
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_6:
    v2 += (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40));
    return sub_18008D0D0(a1 - 200, v2, 0);
  }
  if ( v6 == 1 )
    goto LABEL_5;
  return sub_18008D0D0(a1 - 200, v2, 0);
}
