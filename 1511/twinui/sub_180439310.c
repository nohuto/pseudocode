/*
 * XREFs of sub_180439310 @ 0x180439310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_18043A1E0 @ 0x18043A1E0 (sub_18043A1E0.c)
 *     sub_18043CA30 @ 0x18043CA30 (sub_18043CA30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180439310(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // eax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1[1];
  v9 = &v8;
  sub_1800CEB98((__int64)&v6, &v9);
  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    v4 = sub_18043A1E0(v2, a1);
    v3 = v4;
    if ( v4 < 0 )
      RoOriginateError((unsigned int)v4, 0LL);
  }
  RoUninitialize(v2);
  *(_DWORD *)(v8 + 176) = v3;
  if ( v7 )
    sub_18043CA30(*v6);
  return 0LL;
}
