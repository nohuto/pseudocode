/*
 * XREFs of sub_1802E71F0 @ 0x1802E71F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E7A60 @ 0x1802E7A60 (sub_1802E7A60.c)
 *     sub_1802E7C8C @ 0x1802E7C8C (sub_1802E7C8C.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 sub_1802E71F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  _DWORD *v4; // r14
  int v5; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h]
  _DWORD *v15; // [rsp+80h] [rbp+50h] BYREF
  va_list va; // [rsp+80h] [rbp+50h]
  va_list va1; // [rsp+88h] [rbp+58h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v15 = va_arg(va1, _DWORD *);
  v14 = a4;
  v4 = v15;
  v5 = 0;
  *(_BYTE *)(a1 + 92) = 0;
  if ( (*(_BYTE *)v4 & 7) == 0 )
  {
    *v4 = 0;
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 320LL))(*(_QWORD *)(a1 + 24), v12);
  if ( v5 < 0 )
    goto LABEL_8;
  v8 = a1 - 8;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v10 = 0LL;
    goto LABEL_7;
  }
  v5 = sub_1802E7A60(v8, a2, (_DWORD **)va, &v13);
  if ( v5 < 0 )
  {
LABEL_8:
    *v4 = 0;
    return (unsigned int)v5;
  }
  v9 = v13;
  *(_DWORD *)(a1 + 88) = (_DWORD)v15;
  GsDriverEntry_0(a1 + 72, v9);
  v10 = 1LL;
  *(_DWORD *)(a1 + 48) = 2;
  v8 = a1 - 8;
LABEL_7:
  v15 = (_DWORD *)v14;
  sub_1802E7C8C(v8, 0LL, v10, (_DWORD **)va);
  return (unsigned int)v5;
}
