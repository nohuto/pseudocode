/*
 * XREFs of sub_1C001CBD4 @ 0x1C001CBD4
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 *     sub_1C001CE2C @ 0x1C001CE2C (sub_1C001CE2C.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C001CBD4(_DEVICE_OBJECT *DeviceObject)
{
  char v2; // r15
  ULONG_PTR v3; // rbx
  _QWORD *v4; // r14
  int (__fastcall *v5)(_QWORD, __int64, int *); // rax
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v14[4]; // [rsp+20h] [rbp-79h] BYREF
  _DWORD v15[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 (__fastcall *v16)(); // [rsp+38h] [rbp-61h]
  __int64 (__fastcall *v17)(); // [rsp+40h] [rbp-59h]
  __int64 (__fastcall *v18)(); // [rsp+48h] [rbp-51h]
  __int64 (__fastcall *v19)(); // [rsp+50h] [rbp-49h]
  __int64 (__fastcall *v20)(); // [rsp+58h] [rbp-41h]
  _DEVICE_OBJECT *v21; // [rsp+68h] [rbp-31h]
  int v22; // [rsp+80h] [rbp-19h]
  __int64 *v23; // [rsp+88h] [rbp-11h]
  __int64 v24; // [rsp+90h] [rbp-9h] BYREF
  __int64 v25; // [rsp+98h] [rbp-1h]
  __int64 v26; // [rsp+A0h] [rbp+7h]
  __m128i si128; // [rsp+A8h] [rbp+Fh]
  int v28; // [rsp+B8h] [rbp+1Fh]
  int v29; // [rsp+BCh] [rbp+23h]

  v2 = 0;
  sub_1C0023700(v15, 0LL, 96LL);
  v3 = *((_QWORD *)DeviceObject + 8);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v4 = (_QWORD *)(v3 + 6088);
  if ( *(_QWORD *)(v3 + 6088) )
    return 0LL;
  *(_DWORD *)(v3 + 7128) = 1;
  if ( (int)sub_1C001CE2C(DeviceObject) >= 0 )
  {
    v5 = *(int (__fastcall **)(_QWORD, __int64, int *))(v3 + 1480);
    if ( v5 )
    {
      if ( v5(*(_QWORD *)(v3 + 1448), 1LL, v14) >= 0 )
        *(_DWORD *)(v3 + 7128) = v14[0];
    }
  }
  if ( (*(_DWORD *)(v3 + 1328) & 0x100) != 0 )
  {
    *(_DWORD *)(v3 + 7136) = 1;
  }
  else
  {
    v6 = *(int *)(v3 + 7128);
    v28 = 4;
    v29 = 4;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1C0043DA0);
    if ( (unsigned int)v6 > 5 )
      v7 = 0;
    else
      v7 = si128.m128i_i32[v6];
    if ( v7 > 1 )
      v2 = 1;
    else
      *(_DWORD *)(v3 + 7136) = 2;
  }
  v8 = *((_QWORD *)DeviceObject + 8);
  LODWORD(v26) = -1;
  v18 = sub_1C0041C40;
  v16 = sub_1C0041910;
  v17 = sub_1C00419B0;
  v19 = sub_1C0041BA0;
  v20 = sub_1C0041AF0;
  v23 = &v24;
  v15[0] = 1;
  v21 = DeviceObject;
  v15[1] = 1;
  v22 = 1;
  v24 = 0LL;
  v25 = 0LL;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 1733457010;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  v10 = PoFxRegisterDevice(*(_QWORD *)(v3 + 1024), v15, v3 + 6088);
  if ( v10 < 0 )
  {
    *(_DWORD *)(v3 + 7136) = 3;
  }
  else
  {
    *(_DWORD *)(v3 + 6096) = 4;
    sub_1C001C534((__int64)DeviceObject);
    PoFxStartDevicePowerManagement(*v4);
    if ( v2 )
    {
      *(_DWORD *)(v3 + 7136) = 0;
    }
    else
    {
      v11 = *((_QWORD *)DeviceObject + 8);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 1917154418;
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      PoFxActivateComponent(*v4, 0LL, 0LL);
    }
  }
  return (unsigned int)v10;
}
