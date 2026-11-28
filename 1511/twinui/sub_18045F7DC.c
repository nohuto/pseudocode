/*
 * XREFs of sub_18045F7DC @ 0x18045F7DC
 * Callers:
 *     sub_18045D168 @ 0x18045D168 (sub_18045D168.c)
 *     sub_180483D90 @ 0x180483D90 (sub_180483D90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455E78 @ 0x180455E78 (sub_180455E78.c)
 *     sub_18045C334 @ 0x18045C334 (sub_18045C334.c)
 */

__int64 __fastcall sub_18045F7DC(__int64 a1, const WCHAR *a2)
{
  LPWSTR ExtensionW; // rax
  LPWSTR v5; // rsi
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx

  ExtensionW = PathFindExtensionW(a2);
  v5 = ExtensionW;
  if ( !ExtensionW )
    goto LABEL_7;
  if ( !*ExtensionW )
    goto LABEL_7;
  v6 = sub_180455E78(a1, (__int64)(ExtensionW + 1));
  if ( v6 == -1 )
    goto LABEL_7;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 408) + 48LL))(*(_QWORD *)(a1 + 408), v6);
  v8 = v7;
  if ( !*(_BYTE *)(a1 + 386) )
    *v5 = 0;
  if ( v7 >= 0 )
LABEL_7:
    v8 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 408) + 24LL))(*(_QWORD *)(a1 + 408), a2);
  sub_18045C334(a1);
  return v8;
}
