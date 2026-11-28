/*
 * XREFs of sub_1805687C4 @ 0x1805687C4
 * Callers:
 *     sub_1805677E8 @ 0x1805677E8 (sub_1805677E8.c)
 *     sub_180568610 @ 0x180568610 (sub_180568610.c)
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 *     sub_180568A54 @ 0x180568A54 (sub_180568A54.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180568610 @ 0x180568610 (sub_180568610.c)
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 *     sub_180568994 @ 0x180568994 (sub_180568994.c)
 *     sub_180568A54 @ 0x180568A54 (sub_180568A54.c)
 *     sub_180569894 @ 0x180569894 (sub_180569894.c)
 */

__int64 __fastcall sub_1805687C4(__int64 a1, __int64 a2, int a3, int *a4, BOOL *a5)
{
  int v5; // edi
  int v8; // esi
  __int64 v10; // rdx
  int *v11; // r9
  int v12; // ecx
  int v13; // r8d
  int v14; // r8d
  BOOL *v16; // [rsp+20h] [rbp-78h]
  int v19; // [rsp+48h] [rbp-50h]
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  int v21; // [rsp+58h] [rbp-40h] BYREF

  v19 = a1;
  v5 = 0;
  v8 = 0;
  if ( *(_DWORD *)(a1 + 68) && (int)sub_180569894(a2, L"ES", &v21) >= 0 && v21 )
  {
    *a4 = v21;
    return (unsigned int)v8;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v21);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( !v21 )
  {
    v10 = a2;
    v11 = a4;
    v16 = a5;
    v12 = v19;
    if ( !a3 )
    {
      v13 = 0;
      return (unsigned int)sub_180568610(v12, v10, v13, v11, v16);
    }
    v14 = a3;
    return (unsigned int)sub_180568A54(v12, v10, v14, (_DWORD)v11, (__int64)v16);
  }
  if ( v21 == 1 )
  {
    v10 = a2;
    v11 = a4;
    v16 = a5;
    v12 = v19;
    if ( a3 )
    {
      v13 = a3;
      return (unsigned int)sub_180568610(v12, v10, v13, v11, v16);
    }
    v14 = 0;
    return (unsigned int)sub_180568A54(v12, v10, v14, (_DWORD)v11, (__int64)v16);
  }
  if ( v21 != 2 )
  {
    if ( v21 != 3 )
      return (unsigned int)-2147024809;
    return (unsigned int)sub_180568994(v19, a2, a3, (_DWORD)a4, (__int64)a5);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &unk_1806AA018, &v20);
  if ( v8 >= 0 )
  {
    LOBYTE(v5) = a3 == 0;
    v8 = sub_1805687C4(v19, v20, v5, (_DWORD)a4, (__int64)a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v8;
}
