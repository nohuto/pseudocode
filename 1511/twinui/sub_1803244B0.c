/*
 * XREFs of sub_1803244B0 @ 0x1803244B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 */

__int64 __fastcall sub_1803244B0(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = sub_180309E58(*a1);
  v4 = sub_180309E58(*a2);
  if ( !v3 || !v4 )
    return 0LL;
  v5 = *(_QWORD *)(v4 + 240);
  v6 = *(_QWORD *)(v3 + 240);
  v8 = v5;
  v9 = v6;
  return sub_18032385C(&v9, &v8);
}
