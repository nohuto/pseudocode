/*
 * XREFs of sub_18056A304 @ 0x18056A304
 * Callers:
 *     sub_18056A5C0 @ 0x18056A5C0 (sub_18056A5C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054F458 @ 0x18054F458 (sub_18054F458.c)
 */

__int64 __fastcall sub_18056A304(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  LPVOID v4; // rdi
  IStream *v5; // r8
  LPVOID v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v2 = a1[1];
  v7 = 0LL;
  v3 = (__int64 *)(v2 + 8);
  if ( *v3 && (int)sub_1800B79AC(v3, &stru_180625348, &v7, 1) >= 0 )
  {
    v8 = 0LL;
    v4 = v7;
    sub_180008184(&v8);
    if ( (*(int (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &unk_1805F0C90, &v8) >= 0 )
      sub_18054F458(0LL, v8, v5, *(const WCHAR **)(*a1 + 8LL), 0LL);
    sub_180008184(&v8);
  }
  SetEvent(*(HANDLE *)(a1[2] + 8LL));
  return sub_180008184((__int64 *)&v7);
}
