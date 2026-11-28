/*
 * XREFs of sub_18043F170 @ 0x18043F170
 * Callers:
 *     sub_180440F30 @ 0x180440F30 (sub_180440F30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA130 @ 0x1801EA130 (sub_1801EA130.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 *     sub_18043E414 @ 0x18043E414 (sub_18043E414.c)
 *     sub_18043EE6C @ 0x18043EE6C (sub_18043EE6C.c)
 */

__int64 __fastcall sub_18043F170(__int64 a1, volatile signed __int64 **a2)
{
  __int64 *v2; // rdi
  volatile signed __int64 *v3; // rbx
  volatile signed __int32 **v6; // rax
  int v7; // eax
  volatile signed __int64 **v8; // rax
  volatile signed __int64 *v9; // rcx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // rcx
  __int64 *v12; // rax
  int v13; // eax
  int v14; // edi
  volatile signed __int64 *v16; // [rsp+50h] [rbp+30h] BYREF
  __int64 *v17; // [rsp+58h] [rbp+38h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, _DWORD *, __int64 *); // [rsp+60h] [rbp+40h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v3 = 0LL;
  v16 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = (volatile signed __int32 **)sub_180034DFC(&v17, v2);
    v7 = sub_18043EE6C(v6, (__int64 *)&v16);
    v3 = v16;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    goto LABEL_11;
  v18 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))a1;
  v8 = sub_18043E414((volatile signed __int64 **)&v17, &v18);
  v9 = *v8;
  *v8 = 0LL;
  v10 = v16;
  v16 = v9;
  v18 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))v10;
  sub_180008184((__int64 *)&v18);
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    sub_18028DAC0(v11);
  }
  v3 = v16;
  if ( v16 )
  {
    v17 = v2;
    v12 = sub_18011E874(&v17);
    v13 = sub_1801EA130((__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))v16, (volatile signed __int32 **)v12);
    v3 = v16;
    v14 = v13;
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v14 >= 0 )
  {
LABEL_11:
    if ( v3 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 8))(v3);
      v3 = v16;
    }
    *a2 = v3;
    v14 = 0;
  }
  sub_180008184((__int64 *)&v16);
  return (unsigned int)v14;
}
