/*
 * XREFs of sub_18041059C @ 0x18041059C
 * Callers:
 *     sub_1804830B0 @ 0x1804830B0 (sub_1804830B0.c)
 * Callees:
 *     sub_1802487A8 @ 0x1802487A8 (sub_1802487A8.c)
 *     sub_1804793AC @ 0x1804793AC (sub_1804793AC.c)
 */

__int64 __fastcall sub_18041059C(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  unsigned int *v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v5[0] = a1[1];
  v5[1] = &v6;
  v2 = a1[2];
  v6 = v1;
  v3 = (unsigned int *)(v1 + 40);
  if ( *(_BYTE *)(v1 + 56) )
    return sub_1802487A8((__int64)v5, *v3, (_DWORD *)(v1 + 40));
  else
    return sub_1804793AC(v3, v5, v2);
}
