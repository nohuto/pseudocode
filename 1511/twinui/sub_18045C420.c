/*
 * XREFs of sub_18045C420 @ 0x18045C420
 * Callers:
 *     sub_180460EF0 @ 0x180460EF0 (sub_180460EF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180455084 @ 0x180455084 (sub_180455084.c)
 *     sub_18045C868 @ 0x18045C868 (sub_18045C868.c)
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_180573508 @ 0x180573508 (sub_180573508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045C420(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  struct __ExceptionPtr *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int128 *v9; // r9
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  struct __ExceptionPtr *v12; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  sub_180008184(&v11);
  v5 = sub_18045C868(a1, &v11);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v5 = sub_18047B4A0(v11, &v12);
    v6 = v12;
    if ( v5 >= 0 )
    {
      if ( v12 )
        v7 = *(_DWORD *)v12;
      else
        v7 = 0;
      if ( v7 )
        v8 = *((_QWORD *)v12 + 1);
      else
        v8 = 0LL;
      v9 = &xmmword_1806B3278;
      if ( !v7 )
        v9 = (__int128 *)&xmmword_18063D3F0;
      v5 = sub_180573508(0, 0, 0, (_DWORD)v9, v8, v7, (__int64)a3);
    }
    if ( v6 && !(unsigned __int8)sub_18054B0F0() )
      sub_180455084(&v12);
  }
  sub_180008184(&v11);
  return (unsigned int)v5;
}
