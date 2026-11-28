/*
 * XREFs of sub_1800B6F6C @ 0x1800B6F6C
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 * Callees:
 *     sub_1800B4DD0 @ 0x1800B4DD0 (sub_1800B4DD0.c)
 *     sub_1800B503C @ 0x1800B503C (sub_1800B503C.c)
 *     sub_1800B5110 @ 0x1800B5110 (sub_1800B5110.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020485C @ 0x18020485C (sub_18020485C.c)
 */

__int64 __fastcall sub_1800B6F6C(
        _QWORD **a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        int a6,
        const WCHAR *a7)
{
  WCHAR *v7; // rsi
  unsigned int v8; // ebx
  bool v12; // al
  int v13; // edi
  __int64 (__fastcall *v14)(__int64, _DWORD *, WCHAR *); // rdi
  int v15; // eax
  const WCHAR *v17; // [rsp+30h] [rbp-10h] BYREF
  _QWORD **v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF

  v18 = a1;
  v7 = (WCHAR *)a7;
  v8 = 0;
  v12 = 0;
  *(_QWORD *)a7 = 0LL;
  if ( !a3 )
    v12 = CompareStringOrdinal(a2, -1, a4, -1, 1) == 2;
  if ( (_BYTE)a6 || !v12 || !(unsigned __int8)sub_18020485C(a2) )
  {
    a6 = a5;
    a7 = a4;
    v19 = a3;
    v17 = a2;
    *(_QWORD *)v7 = 0LL;
    v18 = 0LL;
    v13 = sub_1800B4DD0((__int64 *)&v18, &v17, &v19, (__int64 *)&a7, &a6);
    if ( v13 >= 0 )
    {
      v14 = (__int64 (__fastcall *)(__int64, _DWORD *, WCHAR *))**v18;
      if ( (char *)v14 == (char *)sub_1800B5110 )
        v15 = sub_1800B5110((__int64)v18, &dword_1805F0330, v7);
      else
        v15 = v14((__int64)v18, &dword_1805F0330, v7);
      v13 = v15;
    }
    sub_1800B503C((__int64 *)&v18);
    return (unsigned int)v13;
  }
  return v8;
}
