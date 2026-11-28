/*
 * XREFs of sub_18030C470 @ 0x18030C470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309770 @ 0x180309770 (sub_180309770.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 */

char __fastcall sub_18030C470(__int64 a1)
{
  char v1; // bl
  bool v3; // zf
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = *(_DWORD *)(a1 + 1008) == 0;
  v6 = 0;
  if ( sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * (v3 + 20LL) - 8) + 216LL)) )
  {
    v3 = *(_DWORD *)(a1 + 1008) == 0;
    v7 = &v6;
    v4 = sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * (v3 + 20LL) - 8) + 216LL));
    sub_180309770(v4 + 192, (__int64)&v7);
  }
  if ( !v6 && *(_BYTE *)(*(_QWORD *)(a1 + 16 * ((*(_DWORD *)(a1 + 1008) == 0) + 20LL) - 8) + 668LL) )
    return 1;
  return v1;
}
