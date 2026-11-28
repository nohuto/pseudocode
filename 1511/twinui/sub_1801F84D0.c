/*
 * XREFs of sub_1801F84D0 @ 0x1801F84D0
 * Callers:
 *     sub_1801FF990 @ 0x1801FF990 (sub_1801FF990.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F7440 @ 0x1801F7440 (sub_1801F7440.c)
 */

__int64 __fastcall sub_1801F84D0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, __int64))
{
  void (__fastcall ***v6)(_QWORD, __int64); // r14
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v13; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  *a1 = 0LL;
  v6 = a5;
  v12 = 1;
  v13 = L"Windows.Foundation.IAsyncAction";
  if ( !a5 )
    return (unsigned int)-2147024882;
  sub_1801F7440((__int64)&v14, a2, &v13, &v12);
  v8 = v14;
  if ( !v14 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( !v6 )
      return (unsigned int)v7;
    (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  v9 = *(_QWORD *)(v14 + 8);
  *(_QWORD *)(v14 + 208) = v6;
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64))(v9 + 104))(v8 + 8);
  if ( v7 >= 0 )
  {
    v10 = v8;
    v8 = 0LL;
    if ( v10 )
      v10 += 136LL;
    *a1 = v10;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  return (unsigned int)v7;
}
