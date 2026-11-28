/*
 * XREFs of sub_18035F014 @ 0x18035F014
 * Callers:
 *     sub_18035EC84 @ 0x18035EC84 (sub_18035EC84.c)
 *     sub_18035EF5C @ 0x18035EF5C (sub_18035EF5C.c)
 *     sub_18035EFC0 @ 0x18035EFC0 (sub_18035EFC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18035F014(__int64 a1)
{
  __int64 v1; // rdi
  IUnknown *v3; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 224);
  if ( v1 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 80LL))(v1, &v4) >= 0 && v4 )
  {
    v3 = *(IUnknown **)(a1 + 224);
    phwnd = 0LL;
    if ( IUnknown_GetWindow(v3, &phwnd) >= 0 )
      SetForegroundWindow(phwnd);
  }
}
