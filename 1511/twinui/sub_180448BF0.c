/*
 * XREFs of sub_180448BF0 @ 0x180448BF0
 * Callers:
 *     sub_1804499F0 @ 0x1804499F0 (sub_1804499F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA130 @ 0x1801EA130 (sub_1801EA130.c)
 *     sub_1804483D4 @ 0x1804483D4 (sub_1804483D4.c)
 *     sub_180448A64 @ 0x180448A64 (sub_180448A64.c)
 */

__int64 __fastcall sub_180448BF0(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 (__fastcall ***v3)(_QWORD, _DWORD *, __int64 *); // rbx
  volatile signed __int32 **v6; // rax
  int v7; // eax
  _QWORD *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, _DWORD *, __int64 *); // rcx
  __int64 (__fastcall ***v10)(_QWORD, _DWORD *, __int64 *); // rax
  __int64 *v11; // rsi
  __int64 *v12; // rax
  int v13; // eax
  int v14; // edi
  __int64 (__fastcall ***v16)(_QWORD, _DWORD *, __int64 *); // [rsp+50h] [rbp+30h] BYREF
  __int64 *v17; // [rsp+58h] [rbp+38h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, _DWORD *, __int64 *); // [rsp+60h] [rbp+40h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v3 = 0LL;
  v16 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = (volatile signed __int32 **)sub_180034DFC(&v17, v2);
    v7 = sub_180448A64(v6, (__int64 *)&v16);
    v3 = v16;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    goto LABEL_11;
  v18 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))a1;
  v8 = sub_1804483D4(&v17, &v18);
  v9 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*v8;
  *v8 = 0LL;
  v10 = v16;
  v16 = v9;
  v18 = v10;
  sub_180008184((__int64 *)&v18);
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  v3 = v16;
  if ( v16 )
  {
    v17 = v2;
    v12 = sub_18011E874(&v17);
    v13 = sub_1801EA130(v16, (volatile signed __int32 **)v12);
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
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *)))(*v3)[1])(v3);
      v3 = v16;
    }
    *a2 = v3;
    v14 = 0;
  }
  sub_180008184((__int64 *)&v16);
  return (unsigned int)v14;
}
