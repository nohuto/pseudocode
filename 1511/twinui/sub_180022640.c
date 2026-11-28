/*
 * XREFs of sub_180022640 @ 0x180022640
 * Callers:
 *     sub_180021D10 @ 0x180021D10 (sub_180021D10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180021D94 @ 0x180021D94 (sub_180021D94.c)
 *     sub_180021F98 @ 0x180021F98 (sub_180021F98.c)
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 *     sub_180022860 @ 0x180022860 (sub_180022860.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CBF94 @ 0x1800CBF94 (sub_1800CBF94.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F24E8 @ 0x1801F24E8 (sub_1801F24E8.c)
 */

__int64 sub_180022640(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  IUnknown *v5; // r12
  _RTL_CRITICAL_SECTION *v9; // r13
  __int64 v10; // r8
  char v11; // bl
  int v12; // edi
  int v13; // eax
  int v14; // esi
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  int v22; // [rsp+60h] [rbp-10h]
  int v23; // [rsp+64h] [rbp-Ch]
  char v24; // [rsp+68h] [rbp-8h]
  void *ppvOut; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h]
  __int64 v27; // [rsp+D8h] [rbp+68h] BYREF
  va_list va; // [rsp+D8h] [rbp+68h]
  __int64 v29; // [rsp+E0h] [rbp+70h]
  __int64 v30; // [rsp+E8h] [rbp+78h]
  va_list va1; // [rsp+F0h] [rbp+80h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v27 = va_arg(va1, _QWORD);
  v29 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, _QWORD);
  v26 = a4;
  v5 = (IUnknown *)(a1 - 72);
  if ( a1 == 72 )
    v9 = 0LL;
  else
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  v17 = sub_1801142CC(v9);
  sub_180021F98((__int64)v5, a2, v10, &v16, &ppvOut);
  v19 = 0LL;
  sub_1800CBF94(&v19);
  sub_1800CF278(&v19, a2);
  sub_180022860((char *)&v19 + 8, a3);
  v11 = v30;
  v12 = v16;
  v20 = v27;
  v21 = v29;
  v24 = (char)ppvOut;
  v22 = v30;
  v23 = v16;
  v13 = sub_180021D94(v5, a2, v30);
  v14 = v13;
  if ( v13 == -2147483638 )
  {
    v14 = 0;
  }
  else if ( v13 >= 0 )
  {
    if ( (unsigned int)(v12 - 1) <= 1 )
    {
      v16 = 0LL;
      if ( (v11 & 1) == 0 )
      {
        sub_180008184(&v16);
        if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
               a2,
               5LL,
               &unk_1805F0D20,
               &v16) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, &v18) >= 0
          && (int)dwmapi_138(50LL) >= 0 )
        {
          dwmapi_139(v18, 536870997LL);
          dwmapi_140(50LL);
        }
      }
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 64), &stru_1805F5440, &stru_1805F5450, &ppvOut) >= 0
        && (*(unsigned int (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             3LL,
             (__int64 *)va) == -2147483638 )
      {
        if ( (v27 & 0x20F4E) != 0 )
        {
          v14 = sub_1801F24E8(v5);
          if ( v14 < 0 )
          {
            sub_1800CBF94(&v19);
          }
          else
          {
            sub_1800CE5C0(a1 + 184, v26);
            v14 = -2147483638;
          }
        }
        else
        {
          (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, 2LL);
        }
      }
      sub_180008184((__int64 *)&ppvOut);
      sub_180008184(&v16);
    }
    if ( v14 >= 0 )
      v14 = sub_180022354((__int64)v5, (__int64 *)&v19);
  }
  sub_1800CE624((char *)&v19 + 8);
  sub_1800CA7D0(&v19);
  if ( v17 >= 0 )
    LeaveCriticalSection(v9);
  return (unsigned int)v14;
}
