/*
 * XREFs of sub_180485DD0 @ 0x180485DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455084 @ 0x180455084 (sub_180455084.c)
 *     sub_18045C868 @ 0x18045C868 (sub_18045C868.c)
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_180573508 @ 0x180573508 (sub_180573508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180485DD0(__int64 a1, int a2, _QWORD *a3)
{
  int v6; // edi
  struct __ExceptionPtr *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  const int *v10; // r9
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  struct __ExceptionPtr *v13; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h]
  _BYTE v16[24]; // [rsp+60h] [rbp-20h] BYREF

  v15 = -2LL;
  *a3 = 0LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v6 = sub_18045C868(a1, &v12);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v6 = sub_18047B4A0(v12, &v13);
    v7 = v13;
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 160LL))(a1, v14, v16);
      if ( v7 )
        v8 = *(_DWORD *)v7;
      else
        v8 = 0;
      if ( v8 )
        v9 = *((_QWORD *)v7 + 1);
      else
        v9 = 0LL;
      v10 = (const int *)v16;
      if ( !v8 )
        v10 = &xmmword_18063D3F0;
      v6 = sub_180573508(a2, 1, 0, (_DWORD)v10, v9, v8, (__int64)a3);
    }
    if ( v7 && !(unsigned __int8)sub_18054B0F0() )
      sub_180455084(&v13);
  }
  sub_180008184(&v12);
  return (unsigned int)v6;
}
